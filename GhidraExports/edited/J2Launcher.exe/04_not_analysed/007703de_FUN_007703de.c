// FUN_007703de at 007703de

undefined4 FUN_007703de(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00770366();
  if ((iVar1 != 0) && (*(code **)(iVar1 + 4) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x007703ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(iVar1 + 4))();
    return uVar2;
  }
  return 0xffffffff;
}

