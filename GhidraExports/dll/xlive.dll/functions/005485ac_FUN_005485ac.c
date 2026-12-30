// FUN_005485ac at 005485ac

uint FUN_005485ac(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  DWORD DVar3;
  
  iVar1 = FUN_005386f9(0xfb,0xb0004,param_2,&param_1,4);
  if (iVar1 < 0) {
    uVar2 = 0x65b;
  }
  else if (param_2 == 0) {
    DVar3 = GetLastError();
    uVar2 = -(uint)(DVar3 != 0) & 0x65b;
  }
  else {
    uVar2 = 0x3e5;
  }
  return uVar2;
}

