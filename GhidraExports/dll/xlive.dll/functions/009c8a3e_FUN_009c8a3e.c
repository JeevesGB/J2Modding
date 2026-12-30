// FUN_009c8a3e at 009c8a3e

void __thiscall FUN_009c8a3e(int param_1,int param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int local_8;
  
  if ((param_2 == *(int *)(param_1 + 0x18)) || (param_2 == *(int *)(param_1 + 0x1c))) {
    local_8 = param_1;
    iVar2 = FUN_009c89d3();
    if (-1 < iVar2) {
      if (*(int *)(param_1 + 0x220) == 0) {
        uVar3 = FUN_0093ad3d(*(undefined4 *)(param_1 + 4));
        uVar1 = FUN_009386f7(uVar3);
        FUN_0087e109(uVar1);
      }
      else {
        iVar2 = FUN_009c876f(param_1 + 0x20,param_1 + 0x120,&param_2,&param_3);
        if (-1 < iVar2) {
          if (param_3 == (undefined4 *)0x0) {
            iVar2 = FUN_0093c158(param_1 + 0x20,param_1 + 0x120,0,&param_2);
          }
          if (-1 < iVar2) {
            iVar2 = FUN_00938ce7(*(undefined4 *)(param_1 + 4),&local_8);
            if (-1 < iVar2) {
              iVar2 = FUN_00945542(*(undefined4 *)(param_1 + 4));
              if (-1 < iVar2) {
                FUN_0093c3fa(local_8,param_2,0xfd);
              }
            }
          }
        }
      }
    }
  }
  else {
    *param_3 = 0;
  }
  return;
}

