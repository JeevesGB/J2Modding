// FUN_0055748c at 0055748c

int FUN_0055748c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 local_3c [20];
  undefined1 local_28 [20];
  undefined1 local_14 [16];
  
  uVar2 = param_1;
  iVar1 = FUN_0093e754(param_1,L"Visual",&param_1);
  if (-1 < iVar1) {
    FUN_0093ce6c(local_28);
    FUN_0093cfa8(local_28,param_2);
    iVar1 = FUN_00942338(uVar2,param_1,0,local_28);
    if (-1 < iVar1) {
      iVar1 = FUN_00938777(uVar2);
      if (-1 < iVar1) {
        FUN_0096bfbb(local_14);
        puVar3 = local_3c;
        uVar2 = FUN_0093eb98(uVar2);
        iVar1 = FUN_009424db(uVar2,puVar3);
      }
    }
    FUN_0093d24e(local_28);
  }
  return iVar1;
}

