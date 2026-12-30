// FUN_009a4f9c at 009a4f9c

void __thiscall
FUN_009a4f9c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int *param_5)

{
  int iVar1;
  int local_20;
  int *local_1c;
  undefined1 local_18 [16];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_0097518d(param_2,&local_20);
  if (iVar1 < 0) goto LAB_009a5067;
  iVar1 = (**(code **)(*(int *)*param_1 + 0xc))((int *)*param_1,local_20,0,local_18,&local_1c);
  if (-1 < iVar1) {
    iVar1 = (**(code **)(*local_1c + 0x54))(local_1c,param_4);
    if (-1 < iVar1) {
      iVar1 = (**(code **)(*local_1c + 0x10))(local_1c,local_20,param_3);
      if (-1 < iVar1) {
        iVar1 = (**(code **)(*local_1c + 0x1c))(local_1c);
        if (-1 < iVar1) {
          iVar1 = (**(code **)(param_1[2] + 4))(local_1c);
          if (-1 < iVar1) {
            *param_5 = param_1[4] + -1;
            goto LAB_009a5058;
          }
        }
      }
    }
    (**(code **)(*local_1c + 0x20))(local_1c);
    if (local_1c != (int *)0x0) {
      (**(code **)(*local_1c + 8))(local_1c);
      local_1c = (int *)0x0;
    }
  }
LAB_009a5058:
  if (local_20 != 0) {
    FUN_005431b5(local_20);
  }
LAB_009a5067:
  FUN_0045228a();
  return;
}

