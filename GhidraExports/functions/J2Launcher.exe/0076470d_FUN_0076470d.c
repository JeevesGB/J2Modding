// FUN_0076470d at 0076470d

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_0076470d(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  int iVar6;
  
  iVar6 = 0;
  iVar2 = param_2;
  if ((param_2 == 0) && (iVar2 = FUN_0076ede8(), iVar2 == 0)) {
    return 0;
  }
  FUN_0076ee64();
  iVar3 = FUN_0076ef0b(iVar2);
  if (iVar3 == 0) {
    uVar5 = 0x17b00c7f08c;
    uVar4 = 0x41;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x14);
    if ((iVar3 == 0) &&
       (iVar3 = FUN_00764656(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                             *(undefined4 *)(param_1 + 0x20)), iVar3 == 0)) {
      uVar5 = 0x18400c7f08c;
      uVar4 = 0x8c;
    }
    else {
      iVar6 = FUN_0077040a();
      if (((iVar6 == 0) && (piVar1 = *(int **)(param_1 + 0x18), piVar1 != (int *)0x0)) &&
         (*piVar1 != 0)) {
        FUN_007703b1(*piVar1,piVar1[2] << 2,0);
      }
      iVar6 = FUN_0076ea34(0,iVar3,*(undefined4 *)(param_1 + 0x10),iVar2,
                           *(undefined4 *)(*(int *)(param_1 + 8) + 0x18),
                           *(undefined4 *)(param_1 + 0x40));
      if (iVar6 != 0) {
        uVar4 = FUN_0076618e();
        FUN_0076e9a1(iVar6,uVar4);
        goto LAB_0076480f;
      }
      uVar5 = 0x19700c7f08c;
      uVar4 = 3;
    }
  }
  FUN_00762a94(4,0x88,uVar4,uVar5);
LAB_0076480f:
  FUN_0076eead();
  if (param_2 == 0) {
    FUN_0076ee3e();
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_0076ae65();
  }
  return iVar6;
}

