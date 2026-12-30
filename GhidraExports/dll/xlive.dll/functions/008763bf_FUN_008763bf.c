// FUN_008763bf at 008763bf

void __thiscall
FUN_008763bf(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int local_10c;
  undefined1 local_108 [256];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_10c = 0;
  iVar1 = FUN_0087610f(L"feedback",0,local_108,0x80);
  if ((-1 < iVar1) && (iVar1 = FUN_0093c158(local_108,param_4,param_5,&local_10c), -1 < iVar1)) {
    if (local_10c != 0) {
      if (param_2 == 0) {
        iVar1 = FUN_0093c3fa(*(undefined4 *)(param_1 + 0x18),local_10c,
                             *(undefined1 *)(param_1 + 0x58));
        if (iVar1 < 0) goto LAB_00876472;
      }
      else {
        iVar1 = FUN_0093c4c9(param_2,0,local_10c,*(undefined1 *)(param_1 + 0x58));
      }
    }
    if (-1 < iVar1) goto LAB_00876486;
  }
LAB_00876472:
  if (local_10c != 0) {
    FUN_00945542(local_10c);
  }
LAB_00876486:
  FUN_0045228a();
  return;
}

