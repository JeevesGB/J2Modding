// FUN_0098b75c at 0098b75c

void __thiscall FUN_0098b75c(int param_1,undefined4 param_2,undefined4 *param_3)

{
  DWORD DVar1;
  DWORD DVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_3f8 [252];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  DVar2 = GetTickCount();
  iVar3 = FUN_0098b5bd(param_2);
  if ((iVar3 != -1) &&
     (DVar1 = *(DWORD *)(*(int *)(param_1 + 0xc) + 0x14 + iVar3 * 0x18),
     DVar1 != DVar2 && -1 < (int)(DVar1 - DVar2))) {
    iVar3 = (**(code **)(**(int **)(param_1 + 8) + 4))(iVar3,local_3f8);
    if (iVar3 < 0) {
      FUN_0098ab46();
    }
    else {
      puVar4 = local_3f8;
      for (iVar3 = 0xfb; iVar3 != 0; iVar3 = iVar3 + -1) {
        *param_3 = *puVar4;
        puVar4 = puVar4 + 1;
        param_3 = param_3 + 1;
      }
      *(undefined2 *)param_3 = *(undefined2 *)puVar4;
    }
  }
  FUN_0045228a();
  return;
}

