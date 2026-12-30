// FUN_0063f9d0 at 0063f9d0

void FUN_0063f9d0(void)

{
  undefined4 *in_EAX;
  int *unaff_ESI;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = *in_EAX;
  local_c = in_EAX[1];
  local_8 = in_EAX[2];
  local_4 = in_EAX[3];
  if (*unaff_ESI != 0) {
    puStack_18 = (undefined1 *)0x63fa12;
    FUN_0063f6c0(&DAT_00000004,(int)&local_10);
    puStack_18 = (undefined1 *)0x63fa23;
    FUN_0063f6c0(&DAT_00000004,(int)&local_c);
    puStack_18 = (undefined1 *)0x63fa34;
    FUN_0063f6c0(&DAT_00000004,(int)&local_8);
    puStack_18 = (undefined1 *)0x63fa45;
    FUN_0063f6c0(&DAT_00000004,(int)&local_4);
  }
  puStack_18 = (undefined1 *)&local_10;
  uStack_1c = 0x63fa56;
  (**(code **)(*(int *)unaff_ESI[1] + 0x20))();
  uStack_1c = 4;
  (**(code **)(*(int *)unaff_ESI[1] + 0x20))(&stack0xffffffec);
  (**(code **)(*(int *)unaff_ESI[1] + 0x20))(&puStack_18,4);
  (**(code **)(*(int *)unaff_ESI[1] + 0x20))(&uStack_1c,4);
  return;
}

