// FUN_006404f0 at 006404f0

void __fastcall FUN_006404f0(undefined4 *param_1)

{
  uint *lpAddend;
  int *piVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  LONG LVar5;
  undefined4 *puVar6;
  int local_8;
  
  param_1[-4] = jet::public_interface::IDualFileSystem::vftable;
  *(undefined ***)(*(int *)(param_1[-3] + 4) + -0xc + (int)param_1) =
       jet::public_interface::IDualFileSystem::vftable;
  local_8 = 1;
  puVar6 = param_1;
  do {
    iVar2 = puVar6[-1];
    puVar6 = puVar6 + -1;
    if (iVar2 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
      lpAddend = (uint *)(piVar1 + 1);
      uVar4 = InterlockedDecrement((LONG *)lpAddend);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        LVar5 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
        if ((LVar5 - 0x4000U & 0x7ffffff) == 0) {
          uVar4 = *lpAddend;
          pcVar3 = *(code **)(*piVar1 + 8);
          *lpAddend = 0xd0d0d0d0;
          (*pcVar3)(~(uVar4 >> 0x1f) & 1);
        }
      }
      *puVar6 = 0;
    }
    local_8 = local_8 + -1;
  } while (-1 < local_8);
  param_1[-4] = jet::public_interface::IFileSystem::vftable;
  *(undefined ***)(*(int *)(param_1[-3] + 4) + -0xc + (int)param_1) =
       jet::public_interface::IFileSystem::vftable;
  return;
}

