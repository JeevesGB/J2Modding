// FUN_004ed99f at 004ed99f

void __fastcall FUN_004ed99f(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_214;
  undefined1 local_210 [520];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_214 = 0x104;
  iVar1 = FUN_004e8527(param_1[1],param_1[2],param_1 + 3,param_1 + 0xd,&local_214);
  if (-1 < iVar1) {
    iVar1 = FUN_004ed362(L"content.cat",local_210);
    if (-1 < iVar1) {
      iVar1 = FUN_004ee6a3(local_210);
      if (-1 < iVar1) {
        iVar1 = FUN_004ed6d9();
        if (-1 < iVar1) {
          iVar1 = FUN_004ed38f();
          if (iVar1 == -0x7ff8fb70) {
            if (*(short *)(param_1 + 0x8f) == 0) goto LAB_004eda58;
            iVar1 = 0;
          }
          if (-1 < iVar1) {
            iVar1 = FUN_004ed804();
            if (iVar1 == -0x7ff8fb70) {
              iVar1 = 0;
            }
            if (-1 < iVar1) {
              *param_1 = 1;
              goto LAB_004eda5f;
            }
          }
        }
      }
    }
  }
LAB_004eda58:
  FUN_004eca88();
LAB_004eda5f:
  FUN_0045228a();
  return;
}

