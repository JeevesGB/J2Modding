// FUN_009d13c1 at 009d13c1

uint FUN_009d13c1(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  DWORD DVar3;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = param_1;
  local_c = param_2;
  local_8 = param_3;
  iVar1 = FUN_005386f9(0xfc,0x5800a,param_4,&local_10,0xc);
  if (iVar1 < 0) {
    uVar2 = 0x65b;
  }
  else if (param_4 == 0) {
    DVar3 = GetLastError();
    uVar2 = -(uint)(DVar3 != 0) & 0x65b;
  }
  else {
    uVar2 = 0x3e5;
  }
  return uVar2;
}

