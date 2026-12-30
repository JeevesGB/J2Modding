// FUN_0088139d at 0088139d

int __thiscall FUN_0088139d(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  
  iVar3 = (-(uint)(param_3 != 0) & 0xfffffffd) + 0x3f;
  param_1[0x10] = iVar3;
  param_1[0x41e] = param_3;
  param_1[0x41f] = param_4;
  param_1[0xc] = (int)FUN_00880bc1;
  iVar1 = FUN_00880a7a(param_2,0,0);
  if ((iVar1 == 0) || (iVar1 == 0x3e5)) {
    FUN_0087ff4a(0,0);
  }
  else {
    DVar2 = GetLastError();
    if (DVar2 == 0x80155a01) {
      iVar3 = (-(uint)(param_3 != 0) & 0xfffffffd) + 0x40;
    }
    (**(code **)(*param_1 + 0x1c))(iVar3);
  }
  return iVar1;
}

