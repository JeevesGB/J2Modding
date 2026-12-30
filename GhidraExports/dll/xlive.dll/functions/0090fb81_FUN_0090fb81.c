// FUN_0090fb81 at 0090fb81

bool __thiscall FUN_0090fb81(int *param_1,undefined4 param_2)

{
  char *pcVar1;
  bool bVar2;
  
  pcVar1 = (char *)(**(code **)(*param_1 + 0xc))(param_2);
  if (pcVar1 == (char *)0x0) {
    bVar2 = false;
  }
  else {
    bVar2 = *pcVar1 != '\0';
  }
  return bVar2;
}

