// FUN_0061e8e0 at 0061e8e0

/* WARNING: Removing unreachable block (ram,0x0061ea27) */
/* WARNING: Removing unreachable block (ram,0x0061ea3e) */
/* WARNING: Removing unreachable block (ram,0x0061ea4a) */

undefined4 * __thiscall
FUN_0061e8e0(void *this,undefined4 *param_1,int *param_2,undefined4 *param_3)

{
  char cVar1;
  char *pcVar2;
  undefined *puVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  int *unaff_EDI;
  undefined4 local_c [2];
  
  local_c[0] = 0;
  param_1[2] = &PTR_00737b54;
  param_1[1] = &DAT_00737b5c;
  param_1[0xb] = jet::public_interface::IInterface::vftable;
  param_1[0xc] = 0x4001;
  FUN_0061f5b0();
  *param_1 = jet::internal::CTexture_Standard::vftable;
  *(undefined ***)(*(int *)(param_1[2] + 4) + 8 + (int)param_1) =
       jet::internal::CTexture_Standard::vftable;
  *(int *)(*(int *)(param_1[2] + 4) + 4 + (int)param_1) = *(int *)(param_1[2] + 4) + -0x24;
  iVar4 = *param_2;
  param_1[8] = iVar4;
  if (iVar4 != 0) {
    InterlockedIncrement((LONG *)(iVar4 + 4));
  }
  FUN_005d2360();
  pcVar2 = this;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  if (DAT_007a0be0 == 0) {
    FUN_005737c0();
  }
  puVar3 = FUN_00573720();
  iVar4 = FUN_0056e300(pcVar2 + (5 - ((int)this + 1)),0x10,0,0,(undefined4 *)(puVar3 + 8));
  pcVar2 = this;
  do {
    cVar1 = *pcVar2;
    pcVar2[iVar4 - (int)this] = cVar1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = this;
  do {
    pcVar5 = pcVar2;
    pcVar2 = pcVar5 + 1;
  } while (*pcVar5 != '\0');
  builtin_strncpy(pcVar5 + (iVar4 - ((int)this + 1)) + 1,".ddt",4);
  (pcVar5 + 1)[iVar4 + (4 - ((int)this + 1))] = '\0';
  (*(code *)**(undefined4 **)*param_3)(local_c,iVar4,0);
  if (unaff_EDI == (int *)0x0) {
    FUN_004320d2();
    FUN_0056e3b0(iVar4);
    InterlockedExchangeAdd((LONG *)(*(int *)(param_1[2] + 4) + 0xc + (int)param_1),0x40000000);
  }
  else {
    FUN_0056e3b0(iVar4);
    iVar4 = FUN_0061f140(param_1,(int *)&stack0xffffffe8);
    if (iVar4 == 0) {
      InterlockedExchangeAdd((LONG *)(*(int *)(param_1[2] + 4) + 0xc + (int)param_1),0x40000000);
    }
    if ((unaff_EDI != (int *)0x0) &&
       (uVar6 = InterlockedDecrement(unaff_EDI + 1), (uVar6 & 0x3fff) == 0)) {
      if (0x4000 < (uVar6 & 0x7ffc000)) {
        (**(code **)(*unaff_EDI + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return param_1;
}

