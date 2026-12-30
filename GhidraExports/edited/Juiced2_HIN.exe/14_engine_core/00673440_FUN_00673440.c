// FUN_00673440 at 00673440

void __thiscall FUN_00673440(void *this,char *param_1)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  char *unaff_EDI;
  
  iVar2 = in_EAX - (int)this;
  do {
    cVar1 = *(char *)this;
    *(char *)((int)this + iVar2) = cVar1;
    this = (void *)((int)this + 1);
  } while (cVar1 != '\0');
  iVar2 = (in_EAX + 0x40) - (int)unaff_EDI;
  do {
    cVar1 = *unaff_EDI;
    unaff_EDI[iVar2] = cVar1;
    unaff_EDI = unaff_EDI + 1;
  } while (cVar1 != '\0');
  iVar2 = (in_EAX + 0x80) - (int)param_1;
  do {
    cVar1 = *param_1;
    param_1[iVar2] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  return;
}

