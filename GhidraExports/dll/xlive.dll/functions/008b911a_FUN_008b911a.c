// FUN_008b911a at 008b911a

void __fastcall FUN_008b911a(int *param_1)

{
  int iVar1;
  DWORD DVar2;
  uint uVar3;
  int *piVar4;
  
  iVar1 = param_1[2];
  uVar3 = 0;
  param_1[0xe] = 0;
  param_1[3] = iVar1;
  if (param_1[1] != 0) {
    do {
      if (*(int *)(iVar1 + 8) == 0) {
        param_1[3] = iVar1;
        break;
      }
      if (*(uint *)(iVar1 + 0x10) < *(uint *)(param_1[3] + 0x10)) {
        param_1[3] = iVar1;
      }
      uVar3 = uVar3 + 1;
      iVar1 = iVar1 + 0x14;
    } while (uVar3 < (uint)param_1[1]);
  }
  *(undefined4 *)(param_1[3] + 8) = 0;
  *(int *)(param_1[3] + 0xc) = param_1[0xd];
  DVar2 = GetTickCount();
  *(DWORD *)(param_1[3] + 0x10) = DVar2;
  piVar4 = param_1 + 4;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar4 = 0;
    piVar4 = piVar4 + 1;
  }
  iVar1 = (**(code **)(*param_1 + 0x30))
                    (param_1[0xd],((undefined4 *)param_1[3])[1],*(undefined4 *)param_1[3],
                     param_1 + 4);
  param_1[0xb] = iVar1;
  if (iVar1 == -0x7ff8fc1b) {
    DVar2 = GetTickCount();
    param_1[0x10] = DVar2;
    param_1[0xc] = 1;
  }
  return;
}

