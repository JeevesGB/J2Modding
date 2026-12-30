// FUN_0053af91 at 0053af91

undefined4 FUN_0053af91(undefined4 param_1,void *param_2,int param_3,int param_4)

{
  rsize_t _DstSize;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_654;
  undefined4 local_650 [3];
  undefined1 local_644 [800];
  int local_324;
  undefined1 local_320 [796];
  
  memset(local_650,0,0x64c);
  local_654 = param_1;
  local_650[0] = 2;
  if (param_2 != (void *)0x0) {
    _DstSize = 800;
    if ((uint)(param_3 << 3) < 0x321) {
      _DstSize = param_3 << 3;
    }
    local_324 = param_3;
    memcpy_s(local_644,_DstSize,param_2,_DstSize);
  }
  if (param_4 != 0) {
    FID_conflict__StringCchCopyW_12(local_320,0x100,param_4);
  }
  iVar1 = FUN_0053c1fb(param_1);
  iVar2 = FUN_0053c094(param_1);
  iVar1 = FUN_00500eac(-(iVar2 != 0) & (iVar1 != 0) + 2U);
  if (iVar1 == 0) {
    uVar3 = 5;
  }
  else {
    uVar3 = FUN_0053831d(0xfe,0x21002,&local_654,0x650);
    uVar3 = FUN_0053972c(uVar3,0);
  }
  return uVar3;
}

