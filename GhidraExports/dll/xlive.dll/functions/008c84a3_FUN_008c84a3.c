// FUN_008c84a3 at 008c84a3

int __fastcall FUN_008c84a3(int param_1)

{
  DWORD DVar1;
  int iVar2;
  int *piVar3;
  undefined1 local_18 [8];
  int local_10;
  int local_c;
  int local_8;
  
  piVar3 = (int *)(param_1 + 0x200);
  if ((*piVar3 != 0) && (*(int *)(param_1 + 0x204) != 0x3e5)) {
    FUN_00981245(*piVar3);
    *piVar3 = 0;
    piVar3 = (int *)(param_1 + 0x204);
    for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar3 = 0;
      piVar3 = piVar3 + 1;
    }
  }
  if ((*(int *)(param_1 + 4) != 0) && (*(uint *)(param_1 + 0x10) < 4)) {
    local_8 = 0x1a4;
    iVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x44))
                      (*(int **)(param_1 + 8),*(uint *)(param_1 + 0x10),param_1 + 0x44,&local_8,0);
    if ((-1 < iVar2) && (local_8 != 0)) {
      local_c = local_8;
      local_10 = param_1 + 0x44;
      FUN_008c7a36(&local_10);
    }
  }
  FUN_008c7f59();
  local_8 = FUN_0053bdeb(*(undefined4 *)(param_1 + 0x10),2,local_18);
  if (local_8 < 0) {
    *(undefined4 *)(param_1 + 0x238) = 8;
  }
  iVar2 = *(int *)(param_1 + 0x238);
  if ((iVar2 < 0) || ((3 < iVar2 && (iVar2 != 8)))) {
    *(undefined4 *)(param_1 + 0x23c) = 0;
  }
  else if (*(uint *)(param_1 + 0x23c) != 0) {
    DVar1 = GetTickCount();
    if (*(uint *)(param_1 + 0x23c) <= DVar1) {
      *(undefined4 *)(param_1 + 0x238) = 8;
    }
  }
  return local_8;
}

