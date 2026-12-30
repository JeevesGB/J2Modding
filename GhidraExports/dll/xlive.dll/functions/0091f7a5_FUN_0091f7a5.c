// FUN_0091f7a5 at 0091f7a5

int __thiscall FUN_0091f7a5(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  uint local_8;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  local_18 = (float)(uVar1 >> 0x10 & 0xff) * 0.003921569;
  local_8 = uVar1 >> 0x18;
  local_14 = (float)(uVar1 >> 8 & 0xff) * 0.003921569;
  local_10 = (float)(uVar1 & 0xff) * 0.003921569;
  local_c = (float)local_8 * 0.003921569;
  iVar2 = (**(code **)(*param_2 + 0x18))(0);
  if (-1 < iVar2) {
    iVar2 = (**(code **)(*param_2 + 0x40))(&local_18,0,0);
    if (-1 < iVar2) {
      iVar2 = 0;
    }
  }
  return iVar2;
}

