// FUN_0061c5c0 at 0061c5c0

undefined4 FUN_0061c5c0(undefined4 param_1)

{
  int *unaff_ESI;
  undefined1 *puStack_30;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined1 local_18 [24];
  
  uStack_24 = 4;
  puStack_28 = local_18;
  (**(code **)(*(int *)unaff_ESI[1] + 0x14))();
  if (*unaff_ESI != 0) {
    puStack_30 = (undefined1 *)0x61c5f0;
    FUN_0063f6c0(&DAT_00000004,(int)&stack0xffffffe0);
  }
  puStack_30 = &stack0xffffffe4;
  (**(code **)(*(int *)unaff_ESI[1] + 0x14))();
  if (*unaff_ESI != 0) {
    FUN_0063f6c0(&DAT_00000004,(int)&uStack_24);
  }
  (**(code **)(*(int *)unaff_ESI[1] + 0x14))(&stack0xffffffe0);
  if (*unaff_ESI != 0) {
    FUN_0063f6c0(&DAT_00000004,(int)&puStack_28);
  }
  (**(code **)(*(int *)unaff_ESI[1] + 0x14))(&uStack_24,4);
  if (*unaff_ESI != 0) {
    FUN_0063f6c0(&DAT_00000004,(int)&stack0xffffffd4);
  }
  (**(code **)(*(int *)unaff_ESI[1] + 0x14))(&puStack_28,4);
  if (*unaff_ESI != 0) {
    FUN_0063f6c0(&DAT_00000004,(int)&puStack_30);
  }
  (**(code **)(*(int *)unaff_ESI[1] + 0x14))(&stack0xffffffd4,4);
  if (*unaff_ESI != 0) {
    FUN_0063f6c0(&DAT_00000004,(int)&stack0xffffffcc);
  }
  FUN_0061c6d0();
  return param_1;
}

