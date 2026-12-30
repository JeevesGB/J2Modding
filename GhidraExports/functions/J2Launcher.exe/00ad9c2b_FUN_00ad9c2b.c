// FUN_00ad9c2b at 00ad9c2b

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00ad9c2b(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int extraout_EDX;
  int iVar4;
  
  iVar4 = *(int *)(param_3 + 0x60);
  if (*(int *)(iVar4 + 0xc) == 0x222020) {
    cVar2 = (*(code *)(_DAT_0001033c ^ 0xf231a4fd))(*(undefined4 *)(param_3 + 0xc),iVar4,param_1);
    if (cVar2 != '\0') {
      iVar1 = *(int *)(param_3 + 0xc);
      if (((*(int *)(iVar1 + 4) != 0x50000001) && (*(int *)(iVar1 + 4) != 0x50000002)) &&
         (*(int *)(iVar1 + 4) == 0x50000003)) {
        FUN_00ad9ce2();
        *(undefined4 *)(param_3 + 0x1c) = *(undefined4 *)(extraout_EDX + 4);
        goto LAB_00ad9cc3;
      }
      *(undefined4 *)(param_3 + 0x1c) = *(undefined4 *)(iVar4 + 4);
    }
    (*(code *)(_DAT_00010338 ^ 0xf231a4fd))();
    uVar3 = 1;
  }
  else {
LAB_00ad9cc3:
    (*(code *)(_DAT_00010338 ^ 0xf231a4fd))();
    uVar3 = 0;
  }
  return uVar3;
}

