// FUN_00517cdb at 00517cdb

void __fastcall FUN_00517cdb(void *param_1)

{
  int in_EAX;
  void *extraout_ECX;
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = 0;
  puVar2 = (undefined4 *)(in_EAX + 0x30);
  do {
    FUN_00517c94(param_1,iVar1);
    *puVar2 = 0xffffffff;
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 1;
    param_1 = extraout_ECX;
  } while (iVar1 < 3);
  return;
}

