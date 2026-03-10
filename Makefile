CC=gcc
# Add all the include paths here
CFLAGS=-I/home/ranga/FreeRTOS-Kernel/include \
       -I/home/ranga/FreeRTOS-Kernel/portable/ThirdParty/GCC/Posix \
       -I/home/ranga/freertos_sensor_project/src \
       -Dproj_DIR=\"/home/ranga/freertos_sensor_project\"

# You also need to include the port.c file for the Linux Simulator to work
SRC=/home/ranga/freertos_sensor_project/src/main.c \
    /home/ranga/FreeRTOS-Kernel/tasks.c \
    /home/ranga/FreeRTOS-Kernel/queue.c \
    /home/ranga/FreeRTOS-Kernel/list.c \
    /home/ranga/FreeRTOS-Kernel/timers.c \
    /home/ranga/FreeRTOS-Kernel/portable/ThirdParty/GCC/Posix/utils/wait_for_event.c \
    /home/ranga/FreeRTOS-Kernel/portable/ThirdParty/GCC/Posix/port.c \
    /home/ranga/FreeRTOS-Kernel/portable/MemMang/heap_4.c

TARGET=freertos_sensor

all:
	$(CC) $(SRC) $(CFLAGS) -o $(TARGET) -lpthread -lrt

run:
	./$(TARGET)

clean:
	rm -f $(TARGET)