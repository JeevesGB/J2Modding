// FUN_0057dbd0 at 0057dbd0

void __thiscall FUN_0057dbd0(void *this,undefined2 param_1,undefined4 param_2)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  
  *(undefined2 *)(in_EAX + 4) = param_1;
  *(undefined2 *)(in_EAX + 6) = 0xffff;
  *(undefined2 *)(in_EAX + 8) = 0xffff;
  *(undefined2 *)(in_EAX + 2) = 0;
  *(undefined4 *)(in_EAX + 0xc) = 0;
  *(undefined4 *)(in_EAX + 0x30) = param_2;
  iVar2 = (in_EAX + 0x10) - (int)this;
  do {
    cVar1 = *(char *)this;
    *(char *)((int)this + iVar2) = cVar1;
    this = (void *)((int)this + 1);
  } while (cVar1 != '\0');
  return;
}

