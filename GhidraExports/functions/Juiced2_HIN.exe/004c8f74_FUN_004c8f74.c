// FUN_004c8f74 at 004c8f74

void FUN_004c8f74(void)

{
  undefined4 *in_EAX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if ((undefined4 *)in_EAX[0x14] != (undefined4 *)0x0) {
    puVar2 = in_EAX + 0x15;
    puVar3 = (undefined4 *)in_EAX[0x14];
    for (iVar1 = 0xd; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    if (DAT_007a954c != 0) {
      FUN_00585530(0,*in_EAX,0x34,1);
    }
  }
  return;
}

