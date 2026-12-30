// FUN_0098c899 at 0098c899

void FUN_0098c899(undefined4 param_1,int *param_2)

{
  wchar_t *_Src;
  undefined2 uVar1;
  uint uVar2;
  undefined4 extraout_var;
  undefined4 uVar3;
  undefined4 extraout_var_00;
  undefined4 local_c0;
  int local_bc;
  uint local_b8;
  int local_b4 [11];
  wchar_t local_88 [64];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_b4[0] = 0;
  local_c0 = 0x4000;
  local_bc = 0;
  if (param_2 == (int *)0x0) {
    param_2 = local_b4 + 1;
    memset(param_2,0,0xa8);
    local_b4[1] = 0xfffe07d1;
    uVar3 = extraout_var;
    local_b8 = FUN_00543057(0x10000000,0x400,&local_bc);
    if ((int)local_b8 < 0) goto LAB_0098ca29;
    uVar1 = FUN_0096e3d6();
    uVar2 = FUN_00977258(1,1,param_2,uVar1,0x400,local_bc,0);
    if (uVar2 != 0) {
      local_b8 = uVar2;
      if (0 < (int)uVar2) {
        local_b8 = uVar2 & 0xffff | 0x80070000;
      }
      goto LAB_0098ca29;
    }
    if (((*(int *)(local_bc + 2) == 0) || (**(short **)(local_bc + 2) == 0)) ||
       (_Src = *(wchar_t **)(*(short **)(local_bc + 2) + 1), _Src == (wchar_t *)0x0)) {
      local_88[0] = L'\0';
    }
    else {
      wcscpy_s(local_88,0x40,_Src);
    }
  }
  local_b8 = FUN_00543057(0x10000000,local_c0,local_b4);
  uVar3 = extraout_var_00;
  if (-1 < (int)local_b8) {
    local_b8 = FUN_00986e3f(1,*param_2,0x8000,0,0xfe,local_b4[0],&local_c0);
    if ((int)local_b8 < 0) {
      FUN_005430c2(local_b4[0]);
      local_b4[0] = 0;
      local_c0 = 0;
      local_b8 = 0;
    }
    FUN_0098c632(param_1,0,param_2 + 10,local_b4[0],local_c0);
  }
LAB_0098ca29:
  if (local_bc != 0) {
    FUN_005430c2(local_bc);
  }
  if (local_b4[0] != 0) {
    FUN_005430c2(local_b4[0],param_1,uVar3);
  }
  FUN_0045228a();
  return;
}

