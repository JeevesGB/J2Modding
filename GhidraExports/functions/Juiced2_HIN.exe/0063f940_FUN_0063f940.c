// FUN_0063f940 at 0063f940

void FUN_0063f940(void)

{
  undefined4 *in_EAX;
  int *unaff_ESI;
  undefined1 *puStack_14;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = *in_EAX;
  local_8 = in_EAX[1];
  local_4 = in_EAX[2];
  if (*unaff_ESI != 0) {
    puStack_14 = (undefined1 *)0x63f977;
    FUN_0063f6c0(&DAT_00000004,(int)&local_c);
    puStack_14 = (undefined1 *)0x63f988;
    FUN_0063f6c0(&DAT_00000004,(int)&local_8);
    puStack_14 = (undefined1 *)0x63f999;
    FUN_0063f6c0(&DAT_00000004,(int)&local_4);
  }
  puStack_14 = (undefined1 *)&local_c;
  (**(code **)(*(int *)unaff_ESI[1] + 0x20))();
  (**(code **)(*(int *)unaff_ESI[1] + 0x20))(&stack0xfffffff0,4);
  (**(code **)(*(int *)unaff_ESI[1] + 0x20))(&puStack_14,4);
  return;
}

