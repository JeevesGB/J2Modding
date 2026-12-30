// FUN_0093f670 at 0093f670

int FUN_0093f670(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = &param_2;
  uVar1 = FUN_0093eb98(param_2);
  iVar2 = FUN_00939247(uVar1,puVar3);
  if (-1 < iVar2) {
    FUN_0093cf48(param_3,param_2);
    iVar2 = 0;
  }
  return iVar2;
}

