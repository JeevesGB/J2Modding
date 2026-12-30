// FUN_007703f4 at 007703f4

undefined4 FUN_007703f4(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00770366();
  if ((iVar1 != 0) && (*(code **)(iVar1 + 0x10) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00770404. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(iVar1 + 0x10))();
    return uVar2;
  }
  return 0xffffffff;
}

