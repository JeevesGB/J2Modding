// FUN_004f3a52 at 004f3a52

undefined4 __thiscall FUN_004f3a52(undefined4 *param_1,uint param_2,DWORD param_3)

{
  DWORD DVar1;
  BOOL BVar2;
  uint uVar3;
  undefined4 local_8;
  
  uVar3 = param_3;
  local_8 = 0;
  if ((uint)param_1[1] < param_3) {
    local_8 = 0x8004bb10;
  }
  else if (param_2 < (uint)param_1[5]) {
    DVar1 = SetFilePointer((HANDLE)*param_1,param_2,(PLONG)0x0,0);
    param_1[3] = DVar1;
    if (DVar1 == param_2) {
      if (uVar3 == 0) goto LAB_004f3acc;
      param_2 = param_2 + uVar3;
      uVar3 = param_1[5];
      if (param_2 <= (uint)param_1[5]) {
        uVar3 = param_2;
      }
      param_1[4] = uVar3;
      param_3 = uVar3 - DVar1;
      BVar2 = ReadFile((HANDLE)*param_1,(LPVOID)param_1[2],param_3,&param_3,(LPOVERLAPPED)0x0);
      if (BVar2 != 0) goto LAB_004f3acc;
    }
    local_8 = FUN_004eff3d();
  }
  else {
    local_8 = 0x8004bb13;
  }
LAB_004f3acc:
  param_1[6] = param_1[3];
  return local_8;
}

