// FUN_00907c73 at 00907c73

undefined4 FUN_00907c73(int *param_1,void *param_2,void *param_3)

{
  int iVar1;
  int *_Dst;
  uint uVar2;
  int iVar3;
  int local_98 [34];
  int local_10;
  int *local_c;
  undefined4 local_8;
  
  local_c = (int *)0x0;
  local_8 = 0;
  if (*param_1 != 0x31415352) {
    return 0x57;
  }
  uVar2 = (uint)param_1[2] >> 6;
  iVar3 = uVar2 + 1;
  if (((uint)param_1[2] >> 1 & 0x1f) != 0) {
    iVar3 = uVar2 + 2;
  }
  if (param_1[4] == 1) {
    memcpy(param_3,param_2,iVar3 * 8);
    return 0;
  }
  local_10 = iVar3 * 2;
  iVar1 = FUN_009088e8(param_2,param_1 + 5,local_10);
  if (-1 < iVar1) {
    return 0x57;
  }
  uVar2 = iVar3 * 8;
  if (uVar2 < 0x89) {
    _Dst = local_98;
LAB_00907d32:
    memset(_Dst,0,uVar2);
    iVar3 = local_10;
    *_Dst = param_1[4];
    iVar3 = FUN_0090808a(param_3,param_2,_Dst,param_1 + 5,iVar3);
    if (iVar3 != 0) goto LAB_00907d67;
  }
  else {
    _Dst = LocalAlloc(0,uVar2);
    local_c = _Dst;
    if (_Dst != (int *)0x0) goto LAB_00907d32;
  }
  local_8 = 8;
LAB_00907d67:
  if (local_c != (int *)0x0) {
    LocalFree(local_c);
  }
  return local_8;
}

