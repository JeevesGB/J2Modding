// FUN_00597a60 at 00597a60

undefined4 * FUN_00597a60(void)

{
  int *piVar1;
  
  DAT_007adc90 = (undefined1 *)0x0;
  piVar1 = FUN_00571db0();
  DAT_007adc90 = (undefined1 *)FUN_0056e300(0x18,0x10,0,0,piVar1);
  DAT_007adc94 = 0;
  *DAT_007adc90 = 0;
  *(undefined4 *)(DAT_007adc90 + 4) = 0;
  *(undefined1 **)(DAT_007adc90 + 8) = DAT_007adc90;
  *(undefined1 **)(DAT_007adc90 + 0xc) = DAT_007adc90;
  return &DAT_007adc90;
}

