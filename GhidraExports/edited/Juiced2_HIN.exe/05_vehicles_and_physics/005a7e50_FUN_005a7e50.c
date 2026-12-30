// FUN_005a7e50 at 005a7e50

void FUN_005a7e50(undefined4 param_1)

{
  float *in_EAX;
  int unaff_ESI;
  int unaff_EDI;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_c = *(float *)(unaff_ESI + 0x68) * *in_EAX;
  local_8 = *(float *)(unaff_ESI + 0x6c) * in_EAX[1];
  if (*(int *)(unaff_ESI + 0x70) != 0) {
    local_14 = local_c + 1.0;
    local_10 = local_8 + 1.0;
    if (unaff_EDI != 0) {
      (**(code **)(**(int **)(unaff_ESI + 0x5c) + 0x30))(param_1,&local_14);
    }
  }
  if (unaff_EDI != 0) {
    (**(code **)(**(int **)(unaff_ESI + 0x5c) + 0x30))(param_1,&local_c);
  }
  return;
}

