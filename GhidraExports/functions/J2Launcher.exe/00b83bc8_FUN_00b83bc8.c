// FUN_00b83bc8 at 00b83bc8

undefined4 __thiscall FUN_00b83bc8(undefined4 param_1,char param_2)

{
  undefined4 uVar1;
  
  if ((int)param_2 - 9U < 0x18) {
                    /* WARNING: Could not emulate address calculation at 0x00b83bea */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)((uint)*(byte *)(param_2 + 0x1000249f) * 4 + 0x100024a0))(param_1);
    return uVar1;
  }
  return 0;
}

