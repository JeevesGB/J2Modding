// FUN_004a430b at 004a430b

void __fastcall FUN_004a430b(int param_1)

{
  ushort *puVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_004aee6d(param_1);
  iVar3 = *(int *)(in_EAX + 0x20) + 0x5c;
  if (iVar2 == 2) {
    FUN_0047f22c(iVar3);
    FUN_0047f22c(*(int *)(in_EAX + 0x24) + 0x5c);
    FUN_0047f22c(*(int *)(in_EAX + 0x28) + 0x5c);
    FUN_0047f22c(*(int *)(in_EAX + 0x2c) + 0x5c);
    FUN_0047f22c(*(int *)(in_EAX + 0x34) + 0x5c);
    FUN_0047f22c(*(int *)(in_EAX + 0x38) + 0x5c);
    FUN_0047f22c(*(int *)(in_EAX + 0x3c) + 0x5c);
    FUN_0047f22c(*(int *)(in_EAX + 0x40) + 0x5c);
  }
  else {
    FUN_0047f22c(iVar3);
    FUN_0047f22c(*(int *)(in_EAX + 0x24) + 0x5c);
    FUN_00546120();
    FUN_0047f22c(*(int *)(in_EAX + 0x28) + 0x5c);
    FUN_0047f22c(*(int *)(in_EAX + 0x2c) + 0x5c);
    FUN_00546120();
    FUN_0047f22c(*(int *)(in_EAX + 0x34) + 0x5c);
    FUN_0047f22c(*(int *)(in_EAX + 0x3c) + 0x5c);
    FUN_0047f22c(*(int *)(in_EAX + 0x38) + 0x5c);
    FUN_00546120();
    FUN_0047f22c(*(int *)(in_EAX + 0x40) + 0x5c);
    FUN_00546120();
    puVar1 = (ushort *)(*(int *)(in_EAX + 0x40) + 0x7c);
    *puVar1 = *puVar1 & 0xffef;
  }
  return;
}

