// FUN_0077040a at 0077040a

undefined4 FUN_0077040a(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00770366();
  if ((iVar1 != 0) && (*(code **)(iVar1 + 0x14) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0077041a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(iVar1 + 0x14))();
    return uVar2;
  }
  return 0;
}

