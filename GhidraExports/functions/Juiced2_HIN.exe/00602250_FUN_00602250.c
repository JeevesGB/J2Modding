// FUN_00602250 at 00602250

void FUN_00602250(int param_1)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = (in_EAX - param_1) / 0xd8;
  iVar2 = (iVar1 + -2) / 2;
  puVar3 = (undefined4 *)(iVar2 * 0xd8 + 8 + param_1);
  while( true ) {
    FUN_0060b7a0(*puVar3,(undefined8 *)(puVar3 + 1));
    FUN_00602320(param_1,iVar2,iVar1);
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    puVar3 = puVar3 + -0x36;
  }
  return;
}

