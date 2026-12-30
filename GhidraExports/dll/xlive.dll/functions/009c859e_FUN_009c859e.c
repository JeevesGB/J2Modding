// FUN_009c859e at 009c859e

void __thiscall FUN_009c859e(int param_1,int param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_1;
  if (param_2 == *(int *)(param_1 + 8)) {
    if (*(int *)(param_1 + 0x220) == 0) {
      uVar2 = FUN_0093ad3d(*(undefined4 *)(param_1 + 4));
      uVar1 = FUN_009386f7(uVar2);
      FUN_0087e109(uVar1);
    }
    else {
      FUN_004fed25(0);
    }
    *param_3 = 1;
  }
  else {
    if ((param_2 == *(int *)(param_1 + 0x10)) || (param_2 == *(int *)(param_1 + 0x14))) {
      if (param_2 == *(int *)(param_1 + 0x10)) {
        uVar2 = 1;
      }
      else {
        uVar2 = 2;
      }
      FUN_0054ca8d(uVar2);
      if (*(int *)(param_1 + 0x220) == 0) {
        uVar2 = FUN_0093ad3d(*(undefined4 *)(param_1 + 4));
        uVar1 = FUN_009386f7(uVar2);
        FUN_0087e109(uVar1);
      }
      else {
        iVar4 = FUN_0093c158(param_1 + 0x20,param_1 + 0x120,0,&param_2);
        if (((-1 < iVar4) &&
            (iVar4 = FUN_00938ce7(*(undefined4 *)(param_1 + 4),&local_8), -1 < iVar4)) &&
           (iVar4 = FUN_00945542(*(undefined4 *)(param_1 + 4)), -1 < iVar4)) {
          FUN_0093c3fa(local_8,param_2,0xfd);
        }
      }
    }
    else {
      if (param_2 != *(int *)(param_1 + 0xc)) {
        *param_3 = 0;
        return;
      }
      local_c = FUN_0086b92a(1,0x34);
      local_8 = FUN_0086b92a(1,0x27);
      uVar9 = 2;
      uVar8 = 0;
      uVar7 = 0;
      piVar6 = &local_c;
      uVar5 = 2;
      uVar2 = FUN_0086b92a(1,0x2c);
      uVar3 = FUN_0086b92a(1,0x20);
      FUN_00501174(*(undefined4 *)(param_1 + 4),uVar3,uVar2,uVar5,piVar6,uVar7,uVar8,uVar9);
    }
    *param_3 = 1;
  }
  return;
}

