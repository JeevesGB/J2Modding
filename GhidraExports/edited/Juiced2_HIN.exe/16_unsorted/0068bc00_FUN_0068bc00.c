// FUN_0068bc00 at 0068bc00

void FUN_0068bc00(void)

{
  int iVar1;
  int local_8 [2];
  
  local_8[0] = 0;
  local_8[1] = 0;
  FUN_0067f6f0(local_8);
  local_8[1] = 0;
  local_8[0] = 0;
  FUN_0067f6f0(local_8 + 1);
  local_8[1] = 0;
  local_8[0] = 0;
  iVar1 = 4;
  do {
    FUN_0067f6f0(local_8 + 1);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

