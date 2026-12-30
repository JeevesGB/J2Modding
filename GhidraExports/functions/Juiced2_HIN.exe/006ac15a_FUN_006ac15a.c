// FUN_006ac15a at 006ac15a

undefined4 __fastcall FUN_006ac15a(void *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if (*(int *)((int)param_1 + 0x6c) != 0) {
    return 0;
  }
  iVar1 = FUN_006a8793();
  if (*(int *)(iVar1 + 0x10) != 4) {
    puVar2 = _malloc(0x4c);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = FUN_006b017f(puVar2);
    }
    *(undefined4 **)((int)param_1 + 0x6c) = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      *(undefined4 *)((int)param_1 + 0x10) = 0;
      iVar1 = -99;
    }
    else {
      iVar1 = FUN_006b01a8(puVar2,param_1);
      if (iVar1 == 0) {
        return 0;
      }
      if (*(undefined4 **)((int)param_1 + 0x6c) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)((int)param_1 + 0x6c))(1);
      }
      *(undefined4 *)((int)param_1 + 0x6c) = 0;
      iVar1 = -299;
    }
    uVar3 = FUN_006a9f13((int)param_1,iVar1);
    return uVar3;
  }
  return 0xfffffed5;
}

