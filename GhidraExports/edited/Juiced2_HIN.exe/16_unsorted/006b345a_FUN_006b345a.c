// FUN_006b345a at 006b345a

void __cdecl FUN_006b345a(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_006b3451();
  }
  if (param_2 != 0) {
    for (uVar1 = param_2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *param_1 = 0;
      param_1 = param_1 + 1;
    }
    for (uVar1 = param_2 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined1 *)param_1 = 0;
      param_1 = (undefined4 *)((int)param_1 + 1);
    }
  }
  return;
}

