// FUN_008a2e3e at 008a2e3e

void __fastcall FUN_008a2e3e(int *param_1)

{
  int iVar1;
  DWORD DVar2;
  uint uVar3;
  int *piVar4;
  
  iVar1 = param_1[3];
  uVar3 = 0;
  param_1[0x10] = 0;
  param_1[4] = iVar1;
  if (param_1[2] != 0) {
    do {
      if (*(int *)(iVar1 + 8) == 0) {
        param_1[4] = iVar1;
        break;
      }
      if (*(uint *)(iVar1 + 0x18) < *(uint *)(param_1[4] + 0x18)) {
        param_1[4] = iVar1;
      }
      uVar3 = uVar3 + 1;
      iVar1 = iVar1 + 0x20;
    } while (uVar3 < (uint)param_1[2]);
  }
  *(undefined4 *)(param_1[4] + 8) = 0;
  iVar1 = param_1[4];
  *(int *)(iVar1 + 0x10) = param_1[0xe];
  *(int *)(iVar1 + 0x14) = param_1[0xf];
  DVar2 = GetTickCount();
  *(DWORD *)(param_1[4] + 0x18) = DVar2;
  piVar4 = param_1 + 5;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar4 = 0;
    piVar4 = piVar4 + 1;
  }
  iVar1 = (**(code **)(*param_1 + 0x30))
                    (param_1[0xe],param_1[0xf],((undefined4 *)param_1[4])[1],
                     *(undefined4 *)param_1[4],param_1 + 5);
  param_1[0xc] = iVar1;
  if (iVar1 == -0x7ff8fc1b) {
    DVar2 = GetTickCount();
    param_1[0x12] = DVar2;
    param_1[0xd] = 1;
  }
  return;
}

