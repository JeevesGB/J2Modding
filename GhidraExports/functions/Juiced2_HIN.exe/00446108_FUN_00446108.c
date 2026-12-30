// FUN_00446108 at 00446108

void __thiscall FUN_00446108(void *this,char *param_1)

{
  int *piVar1;
  char cVar2;
  int in_EAX;
  int iVar3;
  int local_8;
  
  if (*(int *)(in_EAX + 0x20) == 0) {
    if ((*(int *)(in_EAX + 0x24) == 0) || (*(int *)(in_EAX + 0x18) != 0)) {
      FUN_00434e7d(param_1,*(float *)((int)this + 0x14),1);
    }
    else {
      local_8 = (int)*(char *)(DAT_007992b4 + 0x18);
      cVar2 = *(char *)((int)this + 4);
      if (0 < local_8) {
        iVar3 = 0;
        do {
          piVar1 = (int *)(iVar3 + 0x140 + DAT_007992b4);
          if ((*piVar1 != 0) && ((char)piVar1[1] == cVar2)) {
            FUN_00434e7d(param_1,(float)piVar1[5],1);
          }
          iVar3 = iVar3 + 0x24;
          local_8 = local_8 + -1;
        } while (local_8 != 0);
      }
    }
  }
  else {
    FUN_00407d83(this,*(int *)((int)this + 0x18),(int)param_1);
  }
  return;
}

