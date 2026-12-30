// FUN_006197b0 at 006197b0

void __fastcall FUN_006197b0(char *param_1,int param_2,int param_3)

{
  char *pcVar1;
  char cVar2;
  
  *(char **)(param_3 + 8) = param_1;
  *(undefined4 *)(param_3 + 0x18) = 1;
  *(char **)(param_3 + 4) = param_1;
  *(undefined4 *)(param_3 + 0x14) = 1;
  *(char **)(param_3 + 0xc) = param_1;
  if (param_2 != 0) {
    *(int *)(param_3 + 0x10) = param_2;
    *(char **)(param_3 + 0x1c) = "frommem";
    return;
  }
  pcVar1 = param_1 + 1;
  do {
    cVar2 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar2 != '\0');
  *(int *)(param_3 + 0x10) = (int)param_1 - (int)pcVar1;
  *(char **)(param_3 + 0x1c) = "frommem";
  return;
}

