// FUN_0051b00d at 0051b00d

void __fastcall FUN_0051b00d(undefined4 param_1,int param_2,int param_3,int param_4)

{
  char *pcVar1;
  int in_EAX;
  
  *(int *)(param_3 + 0x3a8) = param_2;
  pcVar1 = (char *)(in_EAX * 0x5a + param_4 + 0x24 + param_3);
  if (param_2 < *pcVar1) {
    *pcVar1 = (char)param_2;
  }
  return;
}

