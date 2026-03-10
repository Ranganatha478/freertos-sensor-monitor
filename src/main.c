#include <stdio.h>
#include <stdlib.h>

#include "FreeRTOS.h"
#include "task.h"
#include "queue.h"

QueueHandle_t sensorQueue;

typedef struct
{
    char sensor[20];
    int value;
} SensorData;

void TemperatureTask(void *params)
{
    SensorData data;

    while(1)
    {
        data.value = rand() % 40;
        sprintf(data.sensor,"Temperature");

        xQueueSend(sensorQueue,&data,portMAX_DELAY);

        vTaskDelay(pdMS_TO_TICKS(500));
    }
}

void HumidityTask(void *params)
{
    SensorData data;

    while(1)
    {
        data.value = rand() % 100;
        sprintf(data.sensor,"Humidity");

        xQueueSend(sensorQueue,&data,portMAX_DELAY);

        vTaskDelay(pdMS_TO_TICKS(700));
    }
}

void LoggerTask(void *params)
{
    SensorData data;

    while(1)
    {
        if(xQueueReceive(sensorQueue,&data,portMAX_DELAY))
        {
            printf("%s : %d\n",data.sensor,data.value);
            fflush(stdout);
        }
    }
}

int main()
{
    sensorQueue = xQueueCreate(10, sizeof(SensorData));
    if(sensorQueue == NULL) {
        printf("Queue creation failed!\n");
        return -1;
    }

    if(xTaskCreate(TemperatureTask, "TempTask", configMINIMAL_STACK_SIZE * 4, NULL, 1, NULL) != pdPASS)
    printf("Failed to create TemperatureTask\n");
    if(xTaskCreate(HumidityTask, "HumTask", configMINIMAL_STACK_SIZE * 4, NULL, 1, NULL) != pdPASS)
    printf("Failed to create HumidityTask\n");
    if(xTaskCreate(LoggerTask, "LoggerTask", configMINIMAL_STACK_SIZE * 4, NULL, 1, NULL) != pdPASS)
    printf("Failed to create LoggerTask\n");

    printf("Starting...\n");
    fflush(stdout);

    vTaskStartScheduler();

    // If scheduler fails
    printf("Scheduler failed to start!\n");
    return -1;
}