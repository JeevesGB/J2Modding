// FUN_006464e0 at 006464e0

void FUN_006464e0(undefined4 param_1)

{
  void *in_EAX;
  int iVar1;
  int iVar2;
  void *unaff_ESI;
  
  if (unaff_ESI != in_EAX) {
    iVar2 = 0;
    for (iVar1 = (int)in_EAX - (int)unaff_ESI >> 6; iVar1 != 1; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_00646590(unaff_ESI,(uint)in_EAX,0,iVar2 * 2,param_1);
    FUN_00646670(param_1);
  }
  return;
}

