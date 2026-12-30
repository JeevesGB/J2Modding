// FUN_0054ca8d at 0054ca8d

void FUN_0054ca8d(int param_1)

{
  int iVar1;
  LSTATUS LVar2;
  undefined4 *puVar3;
  WCHAR local_210 [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if ((((param_1 != 0) && (iVar1 = FUN_00975095(local_210), -1 < iVar1)) &&
      (LVar2 = SHSetValueW((HKEY)0x80000001,local_210,L"SqmOptin",4,&param_1,4), LVar2 == 0)) &&
     (param_1 == 2)) {
    for (puVar3 = (undefined4 *)
                  (-(uint)((undefined4 **)DAT_00a6fbdc != &DAT_00a6fbdc) & (uint)DAT_00a6fbdc);
        puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)((uint)*puVar3 & -(uint)((undefined4 **)*puVar3 != &DAT_00a6fbdc))) {
      if (puVar3[2] != 0) {
        FUN_0054c3d0(0);
      }
    }
  }
  FUN_0045228a();
  return;
}

