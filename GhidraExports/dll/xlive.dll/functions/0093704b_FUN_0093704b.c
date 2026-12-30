// FUN_0093704b at 0093704b

undefined4 FUN_0093704b(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  uVar3 = 0;
  if (param_1 != 0) {
    FUN_00936f00(&local_8);
    puVar4 = local_1c;
    uVar1 = FUN_0093eb98(param_1);
    iVar2 = FUN_009424db(uVar1,puVar4);
    if (-1 < iVar2) {
      uVar3 = local_8;
    }
  }
  return uVar3;
}

