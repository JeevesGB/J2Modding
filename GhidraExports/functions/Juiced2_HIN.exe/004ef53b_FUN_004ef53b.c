// FUN_004ef53b at 004ef53b

void FUN_004ef53b(int param_1)

{
  int iVar1;
  
  FUN_0056a1a0("menu",0);
  iVar1 = FUN_00555d30();
  if (*(void **)(param_1 + 0x84) == (void *)(int)*(float *)(iVar1 + 0x10c)) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00462bfc((void *)(int)*(float *)(iVar1 + 0x10c));
  }
  FUN_0051a14a(iVar1);
  return;
}

