// FUN_005a47c0 at 005a47c0

/* WARNING: Removing unreachable block (ram,0x005a4918) */
/* WARNING: Removing unreachable block (ram,0x005a4929) */
/* WARNING: Removing unreachable block (ram,0x005a4935) */
/* WARNING: Removing unreachable block (ram,0x005a493e) */
/* WARNING: Removing unreachable block (ram,0x005a49aa) */
/* WARNING: Removing unreachable block (ram,0x005a49c1) */
/* WARNING: Removing unreachable block (ram,0x005a49cd) */

undefined4 * __thiscall
FUN_005a47c0(void *this,undefined4 param_1,undefined4 *param_2,char *param_3,undefined4 param_4,
            int param_5)

{
  char cVar1;
  int *in_EAX;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  int *unaff_EBX;
  int iVar9;
  int *unaff_retaddr;
  
  pcVar5 = param_3;
  param_3 = (char *)0x0;
  if (param_5 != 0) {
    *(undefined ***)((int)this + 8) = &PTR_00731028;
    *(undefined **)((int)this + 4) = &DAT_00731030;
    *(undefined ***)((int)this + 0x74) = jet::public_interface::IInterface::vftable;
    *(undefined4 *)((int)this + 0x78) = 0x4001;
  }
  FUN_005a23a0(in_EAX);
  *(undefined ***)this = jet::internal::CGeometry_Mesh::vftable;
  *(undefined ***)(*(int *)(*(int *)((int)this + 8) + 4) + 8 + (int)this) =
       jet::internal::CGeometry_Mesh::vftable;
  iVar4 = *(int *)(*(int *)((int)this + 8) + 4);
  *(int *)(iVar4 + 4 + (int)this) = iVar4 + -0x6c;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  pcVar2 = pcVar5;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  puVar3 = (undefined4 *)FUN_00574cf0();
  iVar4 = FUN_0056e300(pcVar2 + (5 - (int)(pcVar5 + 1)),0x10,0,0,puVar3);
  iVar9 = iVar4 - (int)pcVar5;
  pcVar2 = pcVar5;
  do {
    cVar1 = *pcVar2;
    pcVar2[iVar9] = cVar1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  puVar3 = (undefined4 *)(iVar4 + -1);
  do {
    puVar6 = puVar3;
    puVar3 = (undefined4 *)((int)puVar6 + 1);
  } while (*(char *)((int)puVar6 + 1) != '\0');
  *(undefined4 *)((int)puVar6 + 1) = 0x6d39642e;
  *(undefined1 *)((int)puVar6 + 5) = 0;
  (*(code *)**(undefined4 **)*param_2)(&param_3,iVar4,0);
  if (unaff_retaddr == (int *)0x0) {
    do {
      cVar1 = *pcVar5;
      pcVar5[iVar9] = cVar1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    puVar3 = (undefined4 *)(iVar4 + -1);
    do {
      puVar6 = puVar3;
      puVar3 = (undefined4 *)((int)puVar6 + 1);
    } while (*(char *)((int)puVar6 + 1) != '\0');
    *(undefined4 *)((int)puVar6 + 1) = 0x6d38642e;
    *(undefined1 *)((int)puVar6 + 5) = 0;
    piVar7 = (int *)(*(code *)**(undefined4 **)*unaff_EBX)(&stack0xfffffffc,iVar4,0);
    iVar9 = *piVar7;
    if (iVar9 != 0) {
      if (iVar9 != 0) {
        InterlockedIncrement((LONG *)(iVar9 + 4));
      }
      unaff_retaddr = (int *)*piVar7;
    }
    if ((unaff_EBX != (int *)0x0) &&
       (uVar8 = InterlockedDecrement(unaff_EBX + 1), (uVar8 & 0x3fff) == 0)) {
      if (0x4000 < (uVar8 & 0x7ffc000)) {
        (**(code **)(*unaff_EBX + 0xc))();
      }
      FUN_0056f130();
    }
    if (unaff_retaddr == (int *)0x0) {
      FUN_0056e3b0(iVar4);
      InterlockedExchangeAdd
                ((LONG *)(*(int *)(*(int *)((int)this + 8) + 4) + 0xc + (int)this),0x40000000);
      return this;
    }
  }
  FUN_0056e3b0(iVar4);
  iVar4 = FUN_005a5480((int)this,(undefined4 *)&stack0x00000000);
  if (iVar4 == 0) {
    InterlockedExchangeAdd
              ((LONG *)(*(int *)(*(int *)((int)this + 8) + 4) + 0xc + (int)this),0x40000000);
  }
  if ((unaff_retaddr != (int *)0x0) &&
     (uVar8 = InterlockedDecrement(unaff_retaddr + 1), (uVar8 & 0x3fff) == 0)) {
    if (0x4000 < (uVar8 & 0x7ffc000)) {
      (**(code **)(*unaff_retaddr + 0xc))();
    }
    FUN_0056f130();
  }
  return this;
}

