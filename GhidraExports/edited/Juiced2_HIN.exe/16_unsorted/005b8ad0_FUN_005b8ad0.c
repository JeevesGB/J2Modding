// FUN_005b8ad0 at 005b8ad0

/* WARNING: Removing unreachable block (ram,0x005b8b86) */
/* WARNING: Removing unreachable block (ram,0x005b8b9d) */
/* WARNING: Removing unreachable block (ram,0x005b8bad) */

int FUN_005b8ad0(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  char *in_EAX;
  char *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  int *unaff_EBP;
  int *unaff_retaddr;
  int *piStack_4;
  
  iVar2 = param_1;
  pcVar4 = in_EAX;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  puVar5 = (undefined4 *)FUN_00574cf0();
  iVar6 = FUN_0056e300(pcVar4 + (5 - (int)(in_EAX + 1)),0x10,0,0,puVar5);
  iVar9 = iVar6 - (int)in_EAX;
  do {
    cVar1 = *in_EAX;
    in_EAX[iVar9] = cVar1;
    in_EAX = in_EAX + 1;
  } while (cVar1 != '\0');
  puVar5 = (undefined4 *)(iVar6 + -1);
  do {
    puVar7 = puVar5;
    puVar5 = (undefined4 *)((int)puVar7 + 1);
  } while (*(char *)((int)puVar7 + 1) != '\0');
  *(undefined4 *)((int)puVar7 + 1) = 0x686f622e;
  *(undefined1 *)((int)puVar7 + 5) = 0;
  (*(code *)**(undefined4 **)*param_2)(&param_1,iVar6,0);
  if (unaff_EBP == (int *)0x0) {
    FUN_004320d2();
    FUN_0056e3b0(iVar6);
    *(undefined4 *)(iVar2 + 4) = 0;
  }
  else {
    FUN_0056e3b0(iVar6);
    piStack_4 = (int *)0x0;
    FUN_005b8c70(iVar2,(undefined4 *)&stack0xfffffff8,unaff_retaddr,0,param_1,(int)param_2,
                 &piStack_4);
    piVar3 = piStack_4;
    if (piStack_4 != (int *)0x0) {
      uVar8 = InterlockedDecrement(piStack_4 + 1);
      if ((uVar8 & 0x3fff) == 0) {
        if (0x4000 < (uVar8 & 0x7ffc000)) {
          (**(code **)(*piVar3 + 0xc))();
        }
        FUN_0056f130();
      }
      piStack_4 = (int *)0x0;
    }
    if ((unaff_EBP != (int *)0x0) &&
       (uVar8 = InterlockedDecrement(unaff_EBP + 1), (uVar8 & 0x3fff) == 0)) {
      if (0x4000 < (uVar8 & 0x7ffc000)) {
        (**(code **)(*unaff_EBP + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return iVar2;
}

