// FUN_004ea253 at 004ea253

void FUN_004ea253(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  uint local_214;
  undefined1 local_210 [520];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_214 = 0x104;
  iVar2 = FUN_004ec926(param_1 + 8,local_210,&local_214);
  if (iVar2 == -0x7ff8fffe) {
    iVar2 = FUN_004ec52e(param_1,&PTR_PTR_00a62950);
    if (iVar2 < 0) goto LAB_004ea317;
    iVar2 = FUN_004ec926(param_1 + 8,local_210,&local_214);
  }
  if (-1 < iVar2) {
    if ((param_2 == 0) && (*param_3 == 0)) {
      *param_3 = local_214;
    }
    else {
      uVar1 = *param_3;
      *param_3 = local_214;
      if (local_214 <= uVar1) {
        FID_conflict__StringCchCopyW_12(param_2,local_214,local_210);
      }
    }
  }
LAB_004ea317:
  FUN_0045228a();
  return;
}

