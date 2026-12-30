// FUN_004e8527 at 004e8527

void FUN_004e8527(int param_1,int param_2,int param_3,int param_4,uint *param_5)

{
  uint uVar1;
  int iVar2;
  HRESULT HVar3;
  uint uVar4;
  size_t local_488;
  int local_484;
  undefined1 local_480 [520];
  wchar_t local_278 [260];
  undefined1 local_70 [84];
  undefined1 local_1c [20];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_484 = param_4;
  if (param_1 == 0) {
    iVar2 = -0x7ff8ffa9;
  }
  else {
    iVar2 = FUN_004d9674(local_480,0x104,L"%08x",param_1);
    if (iVar2 < 0) goto LAB_004e8674;
    if (param_2 != -1) {
      iVar2 = FUN_004d9674(local_1c,9,L"%.8x",param_2);
      if ((iVar2 < 0) || (iVar2 = FUN_0097521d(local_480,0x104,local_1c), iVar2 < 0))
      goto LAB_004e8674;
      if (param_3 != 0) {
        iVar2 = FUN_00975319(param_3,0x14,local_70,0x29);
        if (iVar2 < 0) goto LAB_004e8674;
        iVar2 = FUN_0097521d(local_480,0x104,local_70);
      }
    }
  }
  if ((((-1 < iVar2) && (iVar2 = FUN_004e8469(local_278), -1 < iVar2)) &&
      (iVar2 = FUN_0097521d(local_278,0x104,local_480), -1 < iVar2)) &&
     (HVar3 = StringCchLengthW(local_278,0x104,&local_488), -1 < HVar3)) {
    if ((local_484 == 0) && (*param_5 == 0)) {
      *param_5 = local_488 + 1;
    }
    else {
      uVar4 = local_488 + 1;
      uVar1 = *param_5;
      *param_5 = uVar4;
      if (uVar4 <= uVar1) {
        FID_conflict__StringCchCopyW_12(local_484,uVar4,local_278);
      }
    }
  }
LAB_004e8674:
  FUN_0045228a();
  return;
}

