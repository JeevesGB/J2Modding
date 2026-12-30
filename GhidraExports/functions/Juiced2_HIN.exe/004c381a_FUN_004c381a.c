// FUN_004c381a at 004c381a

void FUN_004c381a(void)

{
  undefined4 *in_EAX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = in_EAX + 0x1c;
  puVar3 = (undefined4 *)in_EAX[0x1b];
  for (iVar1 = 0x47; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_004c2682(5,*in_EAX,0x11c,1);
  return;
}

