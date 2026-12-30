// FUN_00946f0f at 00946f0f

int FUN_00946f0f(void)

{
  int iVar1;
  code **ppcVar2;
  code *local_2c [5];
  code *local_18;
  code *local_14;
  undefined4 local_10;
  undefined1 local_c [4];
  undefined4 local_8;
  
  ppcVar2 = local_2c;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppcVar2 = (code *)0x0;
    ppcVar2 = ppcVar2 + 1;
  }
  local_2c[1] = (code *)FUN_009534f4();
  local_2c[2] = (code *)0x0;
  local_2c[3] = (code *)0x0;
  local_18 = FUN_00942719;
  local_14 = FUN_00942752;
  local_2c[4] = FUN_0093f00b;
  local_10 = FUN_00945b4f(local_c);
  local_8 = 0;
  iVar1 = FUN_00946b8f(local_2c,&DAT_00ab6104);
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}

