// FUN_009ba215 at 009ba215

void __thiscall FUN_009ba215(int *param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = *param_1;
  while (iVar2 != 0) {
    iVar2 = *param_1;
    *param_1 = *(int *)(iVar2 + 4);
    while( true ) {
      bVar1 = *(byte *)(iVar2 + 2);
      FUN_009b7736(param_2);
      if (bVar1 == 0) break;
      iVar2 = iVar2 + (uint)bVar1 * 8;
    }
    iVar2 = *param_1;
  }
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}

