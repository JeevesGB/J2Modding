// FUN_0090fbc6 at 0090fbc6

void __thiscall FUN_0090fbc6(int *param_1,int param_2)

{
  char *pcVar1;
  
  if (param_2 == 5) {
    pcVar1 = (char *)(**(code **)(*param_1 + 0xc))(5);
    if ((pcVar1 != (char *)0x0) && (*pcVar1 == '\x01')) {
      *(uint *)(pcVar1 + 8) = *(uint *)(pcVar1 + 8) & 0xfffffffd;
    }
  }
  FUN_0090cb79(param_2);
  if (param_2 == 3) {
    FUN_0090c173();
  }
  return;
}

