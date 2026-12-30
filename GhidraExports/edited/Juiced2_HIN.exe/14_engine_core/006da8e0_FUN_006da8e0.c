// FUN_006da8e0 at 006da8e0

void FUN_006da8e0(void)

{
  int *piVar1;
  
  piVar1 = FUN_00571db0();
  DAT_007b5b68 = (undefined1 *)FUN_0056e300(0x18,0x10,0,0,piVar1);
  DAT_007b5b6c = 0;
  *DAT_007b5b68 = 0;
  *(undefined4 *)(DAT_007b5b68 + 4) = 0;
  *(undefined1 **)(DAT_007b5b68 + 8) = DAT_007b5b68;
  *(undefined1 **)(DAT_007b5b68 + 0xc) = DAT_007b5b68;
  _atexit((_func_4879 *)&LAB_006de4a0);
  return;
}

