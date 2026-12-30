// FUN_008e0d9e at 008e0d9e

ushort __thiscall FUN_008e0d9e(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int *piVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  
  FUN_008db9c9();
  iVar5 = param_2;
  uVar6 = 0;
  iVar4 = FUN_008e0b2f(param_2,param_3,param_4,&param_2,1);
  if (iVar4 != 0) {
    piVar2 = (int *)(param_1 + 0x15248 + iVar5 * 4);
    iVar5 = *piVar2 + param_2 * 0xd8;
    uVar6 = *(ushort *)(iVar5 + 0xf6) >> 1 & 1;
    pcVar1 = (char *)(iVar5 + 0xf5);
    *pcVar1 = *pcVar1 + '\x01';
    puVar3 = (ushort *)(*piVar2 + 0xf6 + param_2 * 0xd8);
    *puVar3 = *puVar3 | 2;
  }
  FUN_008db9d3();
  return uVar6;
}

