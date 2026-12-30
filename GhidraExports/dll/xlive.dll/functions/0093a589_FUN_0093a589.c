// FUN_0093a589 at 0093a589

void FUN_0093a589(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 local_3c [20];
  undefined1 local_28 [28];
  int local_c;
  int local_8;
  
  if ((param_3 == 1) || (param_3 == 2)) {
    FUN_00937a2d(0xffffffff);
    FUN_009424db(param_1,local_28);
    if (local_8 != 0) {
      FUN_00939bdd(param_1,local_8);
    }
    FUN_00938cbc(param_1);
  }
  iVar4 = 0;
  iVar3 = 0;
  iVar1 = FUN_00937f8a(param_1,DAT_00ab6118);
  if (iVar1 != 0) {
    iVar5 = *(int *)(iVar1 + 0x24);
    if ((((iVar5 == 0) && (iVar4 = FUN_008c398c(param_1), iVar5 = iVar4, iVar4 == 0)) ||
        (iVar3 = FUN_00937f8a(iVar5,DAT_00ab6118), iVar3 == 0)) ||
       ((*(byte *)(iVar3 + 0x38) & 3) == 0)) {
      FUN_00938c35(param_1,1);
      if (*(int *)(iVar1 + 0x24) == 0) {
        if ((iVar4 != 0) && (FUN_00938c35(iVar4,1), iVar3 != 0)) {
          *(undefined4 *)(iVar3 + 0x24) = 0;
        }
      }
      else {
        FUN_00938c35(*(int *)(iVar1 + 0x24),1);
        *(undefined4 *)(iVar1 + 0x24) = 0;
      }
    }
    FUN_00937b6b(param_2,param_3);
    puVar6 = local_3c;
    uVar2 = FUN_0093eb98(param_1);
    FUN_009424db(uVar2,puVar6);
    if (param_2 == 4) {
      FUN_0089f00a(param_1,0);
    }
    if (local_c == 2) {
      FUN_00945542(param_1);
    }
  }
  return;
}

