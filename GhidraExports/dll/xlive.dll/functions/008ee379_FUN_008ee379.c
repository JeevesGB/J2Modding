// FUN_008ee379 at 008ee379

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008ee379(int param_1,int *param_2,int param_3,int param_4,undefined2 param_5,
                 undefined2 *param_6,undefined4 param_7)

{
  int *piVar1;
  void *_Dst;
  int iVar2;
  undefined1 local_260 [76];
  int *local_214;
  int local_210 [2];
  undefined1 *local_208;
  undefined4 local_204;
  undefined4 local_200;
  int local_1fc;
  int local_1f8;
  undefined1 local_1f4 [492];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_1f8 = 0;
  local_214 = param_2;
  local_1fc = param_3;
  FUN_008ecf37();
  if (DAT_00ab56f8 == 0) {
    local_1f8 = 0x276d;
    goto LAB_008ee5f0;
  }
  if ((((param_3 != 0) &&
       (((*(byte *)(param_3 + 1) & 1) != 0 || ((char)*(byte *)(param_3 + 1) < '\0')))) ||
      (param_1 < 1)) || (2 < param_1)) {
    local_1f8 = 0x2726;
    goto LAB_008ee5f0;
  }
  _Dst = (void *)*param_2;
  if (_Dst == (void *)0x0) {
    _Dst = (void *)FUN_008f0d34(param_1,0xb40,0x4454454e);
    *local_214 = (int)_Dst;
    if (_Dst == (void *)0x0) {
      iVar2 = -0x7ff8d8b9;
LAB_008ee5d5:
      local_1f8 = FUN_005477a1(iVar2);
      goto LAB_008ee5f0;
    }
    memset(_Dst,0,0xb40);
    FUN_008ee365();
    local_210[0] = param_1;
    local_210[1] = 1;
    local_208 = (undefined1 *)local_1fc;
    local_204 = FUN_009031d2(param_1);
    local_200 = param_7;
    FUN_009036de(param_1,local_1f4);
    FUN_008fd812(local_210,local_260);
    local_208 = local_260;
    iVar2 = FUN_008f5794(local_210);
    if (((iVar2 < 0) && (local_1f8 = FUN_005477a1(iVar2), local_1f8 != 0)) ||
       (((local_1fc == 0 || ((*(byte *)(local_1fc + 1) & 0x80) == 0)) &&
        (local_1f8 = FUN_008ed14c(param_1,local_1f4,0), local_1f8 != 0)))) {
      FUN_008f5556(param_1,1,0);
      *local_214 = 0;
      goto LAB_008ee5f0;
    }
    FUN_008f5990();
  }
  else if ((*(int *)((int)_Dst + param_1 * 0x40 + 0x9e8) == 0) &&
          (*(int *)((int)_Dst + param_1 * 0x40 + 0x9ec) == 0)) {
    local_208 = (undefined1 *)local_1fc;
    local_200 = param_7;
    local_210[1] = 0;
    local_204 = 0;
    local_210[0] = param_1;
    FUN_008fd812(local_210,local_260);
    local_208 = local_260;
    iVar2 = FUN_008f5794(local_210);
    if (iVar2 < 0) goto LAB_008ee5d5;
  }
  piVar1 = (int *)(param_1 * 0x40 + 0x9e8 + (int)_Dst);
  if (param_4 == 0) {
    *piVar1 = *piVar1 + 1;
  }
  else {
    piVar1[1] = piVar1[1] + 1;
    *(undefined4 *)(param_6 + 0xc6) = 0;
    *param_6 = param_5;
    param_6[1] = 0x202;
    param_6[0xc3] = 0;
    param_6[0xc4] = 0;
    *(undefined1 *)(param_6 + 2) = 0;
    *(undefined1 *)((int)param_6 + 0x105) = 0;
  }
LAB_008ee5f0:
  _DAT_00ab555c = 0;
  FUN_0045228a();
  return;
}

