// FUN_006a8c5f at 006a8c5f

undefined4 __fastcall FUN_006a8c5f(void *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (DAT_00796bd4 != 0) {
    puVar2 = _malloc(0x48);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = FUN_006ac7c3(puVar2);
    }
    if (puVar2 == (undefined4 *)0x0) {
      *(undefined4 *)(DAT_00796ba0 + 0x10) = 0;
      uVar1 = FUN_006a9f13(DAT_00796ba0,-99);
    }
    else {
      iVar3 = FUN_006ac8e0(puVar2,param_1);
      if ((iVar3 == 0) && (iVar3 = FUN_006aa807(puVar2), iVar3 == 0)) {
        uVar1 = 0;
      }
      else {
        uVar1 = FUN_006a9f13((int)param_1,iVar3);
      }
    }
    return uVar1;
  }
  uVar1 = FUN_006a9f13(DAT_00796ba0,-0xbc);
  return uVar1;
}

