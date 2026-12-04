void kernel_main(void)
{
    volatile char *video = (volatile char*) 0xB8000;

    const char *message = "BOMBOCLATOS - FIRST BOOT";

    for (int i = 0; message[i] != '\0'; i++)
    {
        video[i * 2] = message[i];
        video[i * 2 + 1] = 0x0B;
    }

    while (1)
    {
        __asm__ volatile ("hlt");
    }
}
