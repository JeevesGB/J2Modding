// FUN_00532ff0 at 00532ff0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00532ff0(void)

{
  uint *lpAddend;
  int *piVar1;
  char cVar2;
  code *pcVar3;
  int iVar4;
  int *in_EAX;
  char *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  LONG LVar9;
  
  iVar4 = DAT_007a0b0c;
  pcVar5 = (char *)(**(code **)(*in_EAX + 0x20))();
  do {
    cVar2 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  FUN_004320d2();
  iVar6 = (**(code **)(*in_EAX + 0x10))();
  if ((iVar6 == 0) || (iVar6 = (**(code **)(*in_EAX + 0x10))(), iVar6 == 3)) {
    iVar6 = (**(code **)(*in_EAX + 0x38))();
    *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) - iVar6;
  }
  (**(code **)(PTR_vftable_00780ad8 + 0xc))();
  puVar7 = DAT_00780adc;
  do {
    if (puVar7 == DAT_00780ae0) {
LAB_0053308b:
      piVar1 = (int *)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX);
      lpAddend = (uint *)(piVar1 + 1);
      uVar8 = InterlockedDecrement((LONG *)lpAddend);
      if ((uVar8 & 0x3fff) == 0) {
        if (0x4000 < (uVar8 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        LVar9 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
        if ((LVar9 - 0x4000U & 0x7ffffff) == 0) {
          uVar8 = *lpAddend;
          pcVar3 = *(code **)(*piVar1 + 8);
          *lpAddend = 0xd0d0d0d0;
          (*pcVar3)(~(uVar8 >> 0x1f) & 1);
        }
      }
      _DAT_007a0b10 = _DAT_007a0b10 + -1;
                    /* WARNING: Could not recover jumptable at 0x0053310b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(PTR_vftable_00780ad8 + 4))();
      return;
    }
    if ((int *)*puVar7 == in_EAX) {
      FUN_005cea60(puVar7 + 1,puVar7);
      goto LAB_0053308b;
    }
    puVar7 = puVar7 + 1;
  } while( true );
}

