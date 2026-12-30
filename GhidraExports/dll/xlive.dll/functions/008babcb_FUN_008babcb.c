// FUN_008babcb at 008babcb

int __fastcall FUN_008babcb(int param_1)

{
  int iVar1;
  uint uVar2;
  int local_c;
  int local_8;
  
  local_8 = 0;
  local_c = param_1;
  iVar1 = FUN_0053d822();
  if (iVar1 != 0) {
    uVar2 = 0;
    local_8 = 1;
    if (*(int *)(*(int *)(param_1 + 0x268) + 0x28) != 0) {
      do {
        if (local_8 == 0) {
          return 0;
        }
        iVar1 = FUN_008b6988(uVar2);
        if (iVar1 == 2) {
          local_c = -1;
          local_8 = -1;
          iVar1 = FUN_008a2dea(uVar2);
          iVar1 = FUN_009cfa47(*(undefined4 *)(iVar1 + 0x30),0,&local_c,&local_8,0,0);
          if (iVar1 < 0) {
            local_8 = 1;
          }
          else {
            local_8 = FUN_009cf8d2(local_c,local_8);
          }
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)(*(int *)(param_1 + 0x268) + 0x28));
    }
  }
  return local_8;
}

