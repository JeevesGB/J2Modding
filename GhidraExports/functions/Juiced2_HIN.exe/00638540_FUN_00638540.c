// FUN_00638540 at 00638540

void FUN_00638540(char *param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = &DAT_00738ce8;
  unaff_ESI[5] = jet::public_interface::IInterface::vftable;
  unaff_ESI[6] = 0x4001;
  *unaff_ESI = jet::public_interface::IFileSystem::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) =
       jet::public_interface::IFileSystem::vftable;
  *unaff_ESI = jet::internal::CFileSystem_Base::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) =
       jet::internal::CFileSystem_Base::vftable;
  unaff_ESI[3] = 0;
  unaff_ESI[2] = 0;
  *unaff_ESI = jet::internal::CFileSystem_OS::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) =
       jet::internal::CFileSystem_OS::vftable;
  unaff_ESI[4] = 0;
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar3 = (int)pcVar2 - (int)(param_1 + 1);
  if (iVar3 != 0) {
    if (param_1[iVar3 + -1] == '\\') {
      iVar3 = iVar3 + -1;
    }
    if (param_1[iVar3 + -1] == '/') {
      iVar3 = iVar3 + -1;
    }
    if (iVar3 != 0) {
      piVar4 = FUN_00571db0();
      pcVar2 = (char *)FUN_0056e300(iVar3 + 1U,0x10,0,0,piVar4);
      unaff_ESI[4] = pcVar2;
      if (pcVar2 == (char *)0x0) {
        InterlockedExchangeAdd((LONG *)(*(int *)(unaff_ESI[1] + 4) + 8 + (int)unaff_ESI),0x40000000)
        ;
        return;
      }
      _strncpy(pcVar2,param_1,iVar3 + 1U);
    }
  }
  return;
}

