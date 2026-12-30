// FUN_00648510 at 00648510

void FUN_00648510(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *in_EAX;
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = 0x4001;
  *unaff_ESI = jet::internal::CStream_JFS::vftable;
  iVar1 = *in_EAX;
  unaff_ESI[3] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
  }
  unaff_ESI[4] = param_1;
  unaff_ESI[5] = param_2;
  unaff_ESI[6] = 0;
  return;
}

