// FUN_00577c60 at 00577c60

void FUN_00577c60(uint param_1,undefined4 param_2)

{
  LONG *pLVar1;
  undefined *puVar2;
  int iVar3;
  int extraout_ECX;
  int extraout_ECX_00;
  int *piVar4;
  uint uVar5;
  
  piVar4 = DAT_007d472c;
  if (DAT_007d472c == (int *)0x0) {
LAB_00577c8b:
    piVar4 = (int *)0x0;
  }
  else {
    pLVar1 = DAT_007d472c + 1;
    InterlockedIncrement(pLVar1);
    if (*pLVar1 == -1) {
      InterlockedDecrement(pLVar1);
      goto LAB_00577c8b;
    }
  }
  iVar3 = (**(code **)(*(int *)piVar4[2] + 8))(0x10001);
  InterlockedDecrement(piVar4 + 1);
  piVar4 = DAT_007d472c;
  if (DAT_007d472c != (int *)0x0) {
    pLVar1 = DAT_007d472c + 1;
    InterlockedIncrement(pLVar1);
    if (*pLVar1 != -1) goto LAB_00577cc5;
    InterlockedDecrement(pLVar1);
  }
  piVar4 = (int *)0x0;
LAB_00577cc5:
  (**(code **)(*piVar4 + 0x5c))();
  FUN_00606c70(&stack0x00000000,iVar3,param_1,0xc,6);
  InterlockedDecrement(piVar4 + 1);
  puVar2 = PTR_DAT_0076986c;
  if (*(int *)(*(int *)(*(int *)PTR_DAT_0076986c + 8) + 4) != 0) {
    uVar5 = 0;
    iVar3 = extraout_ECX;
    if (param_1 != 0) {
      do {
        **(undefined4 **)(*(int *)(*(int *)puVar2 + 8) + 4) = *(undefined4 *)(param_1 + uVar5 * 8);
        *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar2 + 8) + 4) + 4) =
             *(undefined4 *)(param_1 + 4 + uVar5 * 8);
        iVar3 = *(int *)(*(int *)(*(int *)puVar2 + 8) + 4);
        *(undefined1 *)(iVar3 + 0xb) = param_2._3_1_;
        *(undefined1 *)(iVar3 + 10) = param_2._2_1_;
        *(char *)(iVar3 + 9) = (char)((uint)param_2 >> 8);
        *(char *)(iVar3 + 8) = (char)param_2;
        FUN_00606a90();
        uVar5 = uVar5 + 1;
        iVar3 = extraout_ECX_00;
      } while (uVar5 < param_1);
    }
    FUN_00606d70(iVar3);
  }
  return;
}

