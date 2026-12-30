// FUN_00638f50 at 00638f50

/* WARNING: Removing unreachable block (ram,0x00638ffe) */

undefined4 * __thiscall FUN_00638f50(void *this,undefined4 param_1,char *param_2)

{
  char cVar1;
  void *_Dst;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *unaff_ESI;
  code *pcVar8;
  int unaff_retaddr;
  undefined1 local_108 [8];
  char local_100 [248];
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  piVar7 = (int *)0x0;
  iVar4 = -(int)param_2;
  do {
    cVar1 = *param_2;
    param_2[(int)(local_100 + iVar4)] = cVar1;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  __strlwr(local_100);
  piVar2 = (int *)(*(code *)**(undefined4 **)this)(local_108,local_100,6);
  if (*piVar2 != 0) {
    InterlockedIncrement((LONG *)(*piVar2 + 4));
    piVar7 = (int *)*piVar2;
  }
  pcVar8 = InterlockedDecrement_exref;
  if ((unaff_ESI != (int *)0x0) &&
     (uVar3 = InterlockedDecrement(unaff_ESI + 1), (uVar3 & 0x3fff) == 0)) {
    if (0x4000 < (uVar3 & 0x7ffc000)) {
      (**(code **)(*unaff_ESI + 0xc))();
    }
    FUN_0056f130();
  }
  if (piVar7 == (int *)0x0) {
    *puStack_8 = 0;
    puVar6 = puStack_8;
  }
  else {
    iVar4 = (**(code **)(*piVar7 + 0x3c))();
    uVar3 = iVar4 + 0x801U & 0xfffff800;
    if (iVar4 == 0) {
      *puStack_8 = 0;
      puVar6 = puStack_8;
    }
    else {
      FUN_0056f300(uVar3,uStack_4,unaff_retaddr);
      if (unaff_ESI == (int *)0x0) {
        *puStack_8 = 0;
        uVar3 = InterlockedDecrement(piVar7 + 1);
        if ((uVar3 & 0x3fff) == 0) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*piVar7 + 0xc))();
          }
          FUN_0056f130();
        }
        return puStack_8;
      }
      _Dst = (void *)unaff_ESI[1];
      unaff_ESI[3] = unaff_ESI[3] + 1;
      _memset(_Dst,0,uVar3);
      iVar5 = (**(code **)(*piVar7 + 0x14))(_Dst,uVar3);
      unaff_ESI[3] = unaff_ESI[3] + -1;
      pcVar8 = InterlockedDecrement_exref;
      puVar6 = puStack_8;
      if (iVar5 == 0) {
        piVar2 = (int *)(*(int *)(*unaff_ESI + 4) + (int)unaff_ESI);
        *puStack_8 = 0;
        uVar3 = InterlockedDecrement(piVar2 + 1);
        if ((uVar3 & 0x3fff) == 0) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*piVar2 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      else {
        unaff_ESI[2] = iVar4;
        iVar4 = *(int *)(*unaff_ESI + 4);
        *puStack_8 = unaff_ESI;
        InterlockedIncrement((LONG *)(iVar4 + 4 + (int)unaff_ESI));
        pcVar8 = InterlockedDecrement_exref;
        piVar2 = (int *)(*(int *)(*unaff_ESI + 4) + (int)unaff_ESI);
        uVar3 = InterlockedDecrement(piVar2 + 1);
        if ((uVar3 & 0x3fff) == 0) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*piVar2 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    uVar3 = (*pcVar8)(piVar7 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar7 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return puVar6;
}

