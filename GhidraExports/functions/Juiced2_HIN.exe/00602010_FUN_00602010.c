// FUN_00602010 at 00602010

void FUN_00602010(int param_1)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = (in_EAX - param_1) / 0xdc;
  iVar2 = (iVar1 + -2) / 2;
  puVar3 = (undefined4 *)(iVar2 * 0xdc + 8 + param_1);
  while( true ) {
    FUN_0060b7a0(*puVar3,(undefined8 *)(puVar3 + 1));
    FUN_006020f0(param_1,iVar2,iVar1);
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    puVar3 = puVar3 + -0x37;
  }
  return;
}

