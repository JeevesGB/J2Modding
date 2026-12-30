// FUN_0057f580 at 0057f580

ulonglong * FUN_0057f580(ulonglong *param_1,undefined4 *param_2,undefined4 *param_3)

{
  DWORD DVar1;
  int iVar2;
  undefined4 *puVar3;
  ulonglong *puVar4;
  ulonglong local_18;
  undefined4 uStack_4;
  
  *(undefined4 *)param_1 = 1;
  *(undefined4 *)((int)param_1 + 4) = 0;
  DVar1 = GetTickCount();
  *(DWORD *)(param_1 + 1) = DVar1;
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 2) = 0x3a83126f;
  if (param_1 + 3 != (ulonglong *)0x0) {
    *(undefined4 *)((int)param_1 + 0x5c) = 0;
    *(undefined4 *)((int)param_1 + 0x54) = 0;
    *(undefined2 *)(param_1 + 0xc) = 0;
  }
  if ((undefined4 *)((int)param_1 + 0x7c) != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x17) = 0;
    *(undefined2 *)((int)param_1 + 0xc4) = 0;
  }
  puVar4 = param_1 + 3;
  for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)puVar4 = *param_2;
    param_2 = param_2 + 1;
    puVar4 = (ulonglong *)((int)puVar4 + 4);
  }
  puVar3 = (undefined4 *)((int)param_1 + 0x7c);
  for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_3;
    param_3 = param_3 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)((int)param_1 + 0xe4) = 0;
  puVar4 = param_1 + 0x1d;
  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)puVar4 = 0;
    puVar4 = (ulonglong *)((int)puVar4 + 4);
  }
  local_18 = FUN_006bc496();
  if (local_18 == 0) {
    local_18 = 1;
  }
  DVar1 = GetTickCount();
  *param_1 = local_18;
  param_1[1] = local_18 + DVar1;
  param_1[2] = CONCAT44(uStack_4,0x3a83126f);
  return param_1;
}

