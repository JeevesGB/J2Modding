// FUN_007785e0 at 007785e0

void FUN_007785e0(int param_1,int param_2)

{
  code *pcVar1;
  
  if (param_2 != 0) {
    pcVar1 = *(code **)(*(int *)(param_1 + 0x14) + 0xc);
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(*(undefined4 *)(param_1 + 0x18),param_2);
    }
  }
  return;
}

