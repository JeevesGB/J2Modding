// FUN_00430b01 at 00430b01

void FUN_00430b01(void)

{
  int in_EAX;
  int *piVar1;
  int local_14;
  int local_10;
  int local_c;
  void *local_8;
  
  local_8 = (void *)0x0;
  (**(code **)(**(int **)(*(int *)(in_EAX + 0xc) + 300) + 0x20))(0,&local_8);
  if (local_8 != (void *)0x0) {
    if (DAT_007a4c94 != (int *)0x0) {
      FUN_005d43e0("lumTexture");
      piVar1 = (int *)(**(code **)(*DAT_007a4c94 + 4))(&local_c);
      FUN_005d3cb0(local_8,&local_10,piVar1);
      FUN_0040c61c(&local_c);
      if (*(int *)(DAT_007a08e8 + 0x4c) == 0) {
        FUN_005d43e0("baseTexture");
        piVar1 = (int *)(**(code **)(*DAT_007a4c94 + 4))(&local_14);
        FUN_005d3cb0(local_8,&local_c,piVar1);
        FUN_0040c61c(&local_14);
        if (local_c != 0) {
          FUN_0056f0d0();
        }
      }
      if (local_10 != 0) {
        FUN_0056f0d0();
      }
    }
    FUN_0056f0d0();
  }
  return;
}

