// FUN_00555469 at 00555469

void FUN_00555469(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  WCHAR local_a08 [1023];
  undefined2 local_20a;
  WCHAR local_208 [256];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (param_1 == 0x27001) {
    uVar3 = FUN_005553e3(*param_2,param_2[1],param_2[2],param_2[3]);
  }
  else if (param_1 == 0x27002) {
    uVar3 = MultiByteToWideChar(0,0,(LPCSTR)*param_2,-1,local_208,0x100);
    if ((int)uVar3 < 0) {
      uVar3 = uVar3 | 0x10000000;
    }
    else {
      uVar3 = FUN_005553e3(local_208,local_a08,0x400,param_2[3]);
      if (uVar3 == 0) {
        local_20a = 0;
        iVar1 = WideCharToMultiByte(0,0,local_a08,-1,(LPSTR)param_2[1],param_2[2],(LPCSTR)0x0,
                                    (LPBOOL)0x0);
        if (iVar1 == 0) {
          uVar3 = 0xd0000001;
        }
      }
    }
  }
  else {
    uVar3 = 0x80070057;
  }
  if (param_3 != 0) {
    if ((int)uVar3 < 0) {
      uVar2 = 0x65b;
    }
    else {
      uVar2 = 0;
    }
    FUN_00538718(param_3,uVar2,uVar3,0);
  }
  FUN_0045228a();
  return;
}

