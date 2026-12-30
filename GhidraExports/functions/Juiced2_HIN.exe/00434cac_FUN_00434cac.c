// FUN_00434cac at 00434cac

void __thiscall FUN_00434cac(void *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_ECX;
  uint *this_00;
  void *this_01;
  int iVar3;
  int local_5c;
  uint local_58 [10];
  uint local_30 [11];
  
  iVar3 = *(int *)(DAT_007a08e8 + 0x48);
  local_5c = 0;
  if (((*(int *)(DAT_007a08e8 + 0x3ac) == 0) && (*(int *)(DAT_007a08e8 + 0x414) == 0)) &&
     (*(float *)(*(int *)(param_1 + 8) + 0x168) == 0.0)) {
    local_58[0] = 0;
    local_58[1] = 0;
    local_58[2] = 0;
    local_58[3] = 0;
    local_58[4] = 0;
    local_58[5] = 0;
    local_58[6] = 0;
    local_58[7] = 0;
    if (*(int *)(iVar3 + 0x28) != 0) {
      FUN_0041c36f(this,0);
    }
    FUN_00401b1b(local_58);
    if ((int)((*(int **)(iVar3 + 0x28))[1] - **(int **)(iVar3 + 0x28) & 0xfffffffcU) < 5) {
      iVar3 = *(int *)(param_1 + 8);
      this_00 = (uint *)0x0;
    }
    else {
      local_30[0] = 0;
      local_30[1] = 0;
      local_30[2] = 0;
      local_30[3] = 0;
      local_30[4] = 0;
      local_30[5] = 0;
      local_30[6] = 0;
      local_30[7] = 0;
      FUN_00401b1b(local_30);
      if (((local_30[8] == 0) && (local_5c = 1, *(int *)(DAT_007a08e8 + 0x41c) == 6)) &&
         ((*(int *)(DAT_007a08e8 + 0x434) == 0 || (*(int *)(DAT_007992a8 + 0x34) != 0)))) {
        if (*(int *)(iVar3 + 0x28) == 0) {
          uVar1 = 0;
        }
        else {
          uVar1 = FUN_0041c36f(extraout_ECX,1);
        }
        FUN_0041a561(uVar1);
      }
      iVar3 = *(int *)(DAT_007a08e8 + 0x48);
      iVar2 = FUN_0040182e();
      if (iVar2 == 0) {
        iVar3 = *(int *)(param_1 + 8);
        this_00 = local_30;
      }
      else {
        this_00 = (uint *)0x0;
        if (*(int *)(*(int *)(iVar3 + 0x28) + 0x10) == 0) {
          iVar3 = *(int *)(param_1 + 8);
        }
        else {
          iVar3 = *(int *)(param_1 + 8);
        }
      }
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 8);
    this_00 = (uint *)0x0;
  }
  FUN_0054ea50(this_00,iVar3);
  FUN_00444bff(this_01,local_5c);
  return;
}

