// FUN_00480d59 at 00480d59

undefined4 __thiscall
FUN_00480d59(void *this,void *param_1,undefined4 param_2,int param_3,char *param_4)

{
  void *pvVar1;
  char cVar2;
  int iVar3;
  int in_EAX;
  int local_8;
  
  pvVar1 = (void *)(in_EAX * 0x19f4 + (int)this);
  *(uint *)((int)pvVar1 + 0x19cc) = *(uint *)((int)pvVar1 + 0x19cc) | 1;
  local_8 = 0x32;
  param_1 = pvVar1;
  do {
    FUN_00460c3b((int)param_1);
    param_1 = (void *)((int)param_1 + 0x84);
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  *(undefined4 *)((int)pvVar1 + 0x19c8) = param_2;
  if (param_3 == 0) {
    *(uint *)((int)pvVar1 + 0x19cc) = *(uint *)((int)pvVar1 + 0x19cc) & 0xfffffffd;
    *(undefined1 *)((int)pvVar1 + 0x19d0) = 0;
  }
  else {
    *(uint *)((int)pvVar1 + 0x19cc) = *(uint *)((int)pvVar1 + 0x19cc) | 2;
    iVar3 = 0x19d0 - (int)param_4;
    do {
      cVar2 = *param_4;
      param_4[(int)pvVar1 + iVar3] = cVar2;
      param_4 = param_4 + 1;
    } while (cVar2 != '\0');
  }
  return 1;
}

