// FUN_00637db0 at 00637db0

float10 __fastcall FUN_00637db0(int param_1)

{
  char cVar1;
  float local_4;
  
  cVar1 = **(char **)(param_1 + 0x30);
  if (cVar1 != '\n') {
    local_4 = 0.0;
    if (cVar1 == 'f') {
      local_4 = **(float **)(param_1 + 0x34);
    }
    else if (cVar1 == 'i') {
      local_4 = (float)**(int **)(param_1 + 0x34);
    }
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 4;
    *(char **)(param_1 + 0x30) = *(char **)(param_1 + 0x30) + 1;
    if (cVar1 != 's') {
      return (float10)local_4;
    }
    FUN_004320d2();
  }
  *(undefined4 *)(param_1 + 0x24) = 1;
  return (float10)0;
}

