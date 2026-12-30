// FUN_00641ca0 at 00641ca0

void FUN_00641ca0(char *param_1)

{
  char cVar1;
  int iVar2;
  int *in_EAX;
  uint uVar3;
  char *pcVar4;
  int *piVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 *unaff_ESI;
  char local_100 [256];
  
  unaff_ESI[1] = &DAT_00731bd4;
  unaff_ESI[6] = jet::public_interface::IInterface::vftable;
  unaff_ESI[7] = 0x4001;
  *unaff_ESI = jet::public_interface::IFileSystem::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) =
       jet::public_interface::IFileSystem::vftable;
  *unaff_ESI = jet::internal::CFileSystem_Base::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) =
       jet::internal::CFileSystem_Base::vftable;
  unaff_ESI[3] = 0;
  unaff_ESI[2] = 0;
  *unaff_ESI = jet::internal::CFileSystem_SubFS::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) =
       jet::internal::CFileSystem_SubFS::vftable;
  unaff_ESI[4] = 0;
  iVar2 = *in_EAX;
  if (iVar2 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
    iVar2 = unaff_ESI[4];
    unaff_ESI[4] = *in_EAX;
    if (iVar2 != 0) {
      piVar5 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
      uVar3 = InterlockedDecrement(piVar5 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar5 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  unaff_ESI[5] = 0;
  iVar2 = -(int)param_1;
  do {
    cVar1 = *param_1;
    param_1[(int)(local_100 + iVar2)] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  __strlwr(local_100);
  pcVar4 = local_100;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  piVar5 = FUN_00571db0();
  pcVar6 = (char *)FUN_0056e300(pcVar4 + (1 - (int)(local_100 + 1)),0x10,0,0,piVar5);
  unaff_ESI[5] = pcVar6;
  pcVar4 = local_100;
  do {
    cVar1 = *pcVar4;
    *pcVar6 = cVar1;
    pcVar4 = pcVar4 + 1;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  pcVar4 = (char *)unaff_ESI[5];
  pcVar6 = pcVar4;
  do {
    pcVar7 = pcVar6;
    pcVar6 = pcVar7 + 1;
  } while (*pcVar7 != '\0');
  pcVar6 = pcVar4;
  if (pcVar7[-1] != '\\') {
    do {
      pcVar7 = pcVar6;
      pcVar6 = pcVar7 + 1;
    } while (*pcVar7 != '\0');
    if (pcVar7[-1] != '/') {
      return;
    }
  }
  do {
    pcVar6 = pcVar4;
    pcVar4 = pcVar6 + 1;
  } while (*pcVar6 != '\0');
  pcVar6[-1] = '\0';
  return;
}

