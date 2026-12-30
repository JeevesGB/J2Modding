// FUN_0063f6c0 at 0063f6c0

void __thiscall FUN_0063f6c0(void *this,int param_1)

{
  undefined1 uVar1;
  int *in_EAX;
  undefined1 *puVar2;
  int iVar3;
  
  if ((*in_EAX != 0) && (this != (void *)0x0)) {
    puVar2 = (undefined1 *)(param_1 + 1);
    iVar3 = ((int)this - 1U >> 2) + 1;
    do {
      uVar1 = puVar2[-1];
      puVar2[-1] = puVar2[2];
      puVar2[2] = uVar1;
      uVar1 = *puVar2;
      *puVar2 = puVar2[1];
      puVar2[1] = uVar1;
      puVar2 = puVar2 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}

