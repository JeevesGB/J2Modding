// FUN_004c416b at 004c416b

void FUN_004c416b(void)

{
  undefined4 *in_EAX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if ((undefined4 *)in_EAX[0x10] != (undefined4 *)0x0) {
    puVar2 = in_EAX + 0x11;
    puVar3 = (undefined4 *)in_EAX[0x10];
    for (iVar1 = 0x13; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    FUN_004c2682(8,*in_EAX,0x4c,0);
  }
  return;
}

