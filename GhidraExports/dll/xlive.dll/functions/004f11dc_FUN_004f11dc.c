// FUN_004f11dc at 004f11dc

int __fastcall FUN_004f11dc(undefined4 *param_1)

{
  BOOL BVar1;
  int local_8;
  
  local_8 = 0;
  param_1[2] = 0;
  if ((LPCVOID)param_1[3] != (LPCVOID)0x0) {
    BVar1 = UnmapViewOfFile((LPCVOID)param_1[3]);
    if ((BVar1 == 0) && (local_8 = FUN_004eff3d(), local_8 < 0)) {
      return local_8;
    }
    param_1[3] = 0;
  }
  if ((HANDLE)param_1[1] != (HANDLE)0x0) {
    BVar1 = CloseHandle((HANDLE)param_1[1]);
    if ((BVar1 == 0) && (local_8 = FUN_004eff3d(), local_8 < 0)) {
      return local_8;
    }
    param_1[1] = 0;
  }
  if ((HANDLE)*param_1 != (HANDLE)0xffffffff) {
    CloseHandle((HANDLE)*param_1);
    *param_1 = 0xffffffff;
  }
  return local_8;
}

