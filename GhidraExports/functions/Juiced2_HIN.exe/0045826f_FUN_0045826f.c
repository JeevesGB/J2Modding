// FUN_0045826f at 0045826f

void __fastcall FUN_0045826f(int param_1)

{
  char *pcVar1;
  int in_EAX;
  
  if ((*(int *)(in_EAX + 0x1c) != 0) && (*(int *)(in_EAX + 0x20) == 0)) {
    pcVar1 = *(char **)(in_EAX + 0x158);
    if (param_1 == 0) {
      *pcVar1 = *pcVar1 + '\x01';
    }
    else {
      if (param_1 == 1) {
        pcVar1[1] = pcVar1[1] + '\x01';
        return;
      }
      if (param_1 == 2) {
        pcVar1[2] = pcVar1[2] + '\x01';
        return;
      }
      if (param_1 == 3) {
        pcVar1[3] = pcVar1[3] + '\x01';
        return;
      }
      if (param_1 == 4) {
        pcVar1[4] = pcVar1[4] | 1;
        return;
      }
    }
  }
  return;
}

