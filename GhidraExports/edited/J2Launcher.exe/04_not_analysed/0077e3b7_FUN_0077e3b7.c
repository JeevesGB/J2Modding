// FUN_0077e3b7 at 0077e3b7

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_0077e3b7(int *param_1,int *param_2,undefined4 param_3)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 local_8c [128];
  undefined4 local_c;
  int local_8;
  
  local_8 = 0x77e3c4;
  local_c = 0;
  iVar7 = param_2[1];
  if (iVar7 < 1) {
    param_1[1] = 0;
    return 1;
  }
  FUN_0076ee64(param_3);
  piVar3 = param_1;
  if (param_2 == param_1) {
    piVar3 = (int *)FUN_0076ef0b(param_3);
  }
  piVar4 = (int *)FUN_0076ef0b(param_3);
  if ((piVar3 == (int *)0x0) || (piVar4 == (int *)0x0)) goto LAB_0077e518;
  local_8 = iVar7 * 2;
  piVar6 = piVar3;
  if (piVar3[2] < local_8) {
    piVar6 = (int *)FUN_0076afcd(piVar3,local_8);
  }
  if (piVar6 == (int *)0x0) goto LAB_0077e518;
  if (iVar7 == 4) {
    FUN_0098afe2(*piVar3,*param_2);
  }
  else if (iVar7 == 8) {
    FUN_0098acc0(*piVar3,*param_2);
  }
  else {
    if (iVar7 < 0x10) {
      puVar8 = local_8c;
    }
    else {
      cVar2 = FUN_0076adaf(iVar7);
      iVar5 = 1 << (cVar2 - 1U & 0x1f);
      if (iVar7 == iVar5) {
        iVar5 = iVar5 << 2;
        piVar6 = piVar4;
        if (piVar4[2] < iVar5) {
          piVar6 = (int *)FUN_0076afcd(piVar4,iVar5);
        }
        if (piVar6 == (int *)0x0) goto LAB_0077e518;
        FUN_0077e24e(*piVar3,*param_2,iVar7,*piVar4);
        goto LAB_0077e4e1;
      }
      piVar6 = piVar4;
      if (piVar4[2] < local_8) {
        piVar6 = (int *)FUN_0076afcd(piVar4,local_8);
      }
      if (piVar6 == (int *)0x0) goto LAB_0077e518;
      puVar8 = (undefined1 *)*piVar4;
    }
    FUN_0077e1a6(*piVar3,*param_2,iVar7,puVar8);
  }
LAB_0077e4e1:
  piVar3[3] = 0;
  uVar1 = *(uint *)(*param_2 + -4 + iVar7 * 4);
  iVar7 = local_8;
  if (uVar1 == (uVar1 & 0xffff)) {
    iVar7 = local_8 + -1;
  }
  piVar3[1] = iVar7;
  if (piVar3 != param_1) {
    FUN_0076b004(param_1,piVar3);
  }
  local_c = 1;
LAB_0077e518:
  FUN_0076eead(param_3);
  return local_c;
}

