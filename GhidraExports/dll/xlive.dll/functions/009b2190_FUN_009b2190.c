// FUN_009b2190 at 009b2190

int __thiscall FUN_009b2190(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_20;
  undefined2 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  LPCRITICAL_SECTION local_c;
  int local_8;
  
  if (param_3 < 0x4b1) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x24));
    local_18 = 0;
    local_14 = 0;
    iVar1 = *(int *)(param_1 + 0x90);
    local_20 = *(undefined4 *)(iVar1 + 0x14);
    iVar2 = *(int *)(param_1 + 0x90);
    local_1c = *(undefined2 *)(iVar1 + 0x12);
    FUN_009b15e5(*(undefined4 *)(iVar2 + 0x28),*(undefined4 *)(iVar2 + 0x2c));
    local_14 = FUN_009b2a98();
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x24));
    local_10 = FUN_009b796a(&local_8);
    local_c = (LPCRITICAL_SECTION)(param_1 + 0x60);
    EnterCriticalSection(local_c);
    if ((local_10 < 0) || ((*(byte *)(param_1 + 0x150) & 4) != 0)) {
      FUN_009b1596();
      LeaveCriticalSection(local_c);
    }
    else {
      FUN_009b7a88(&local_20,param_2,param_3,local_14);
      piVar3 = (int *)(local_8 + 8);
      *piVar3 = param_1 + 0x94;
      *(undefined4 *)(local_8 + 0xc) = *(undefined4 *)(param_1 + 0x98);
      **(undefined4 **)(param_1 + 0x98) = piVar3;
      *(int **)(param_1 + 0x98) = piVar3;
      if (*(int *)(param_1 + 0x114) == 0) {
        FUN_009b1edb();
      }
      LeaveCriticalSection(local_c);
      local_10 = 0;
    }
  }
  else {
    local_10 = -0x7f85effa;
  }
  return local_10;
}

