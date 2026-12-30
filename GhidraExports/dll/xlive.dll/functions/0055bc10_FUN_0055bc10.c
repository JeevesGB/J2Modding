// FUN_0055bc10 at 0055bc10

void __thiscall FUN_0055bc10(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 4;
  do {
    if (*(int *)(param_1 + 0x18) != 0 || *(int *)(param_1 + 0x1c) != 0) {
      if (param_2 == 0) {
        if (*(int *)(param_1 + 0x48) != 0) {
          FUN_0055c0cb(0);
        }
      }
      else if (*(int *)(param_1 + 0x48) == 0) {
        FUN_0055ca9f();
      }
    }
    param_1 = param_1 + 0x50;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

