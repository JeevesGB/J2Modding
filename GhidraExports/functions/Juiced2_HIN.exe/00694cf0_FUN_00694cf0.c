// FUN_00694cf0 at 00694cf0

void __thiscall
FUN_00694cf0(void *this,undefined4 *param_1,undefined4 param_2,undefined4 *param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_EAX;
  
  FUN_005710c0(this);
  *in_EAX = jet::AsyncHelperTarget::
            AsyncTaskHelp<class_avatarDescription*,unsigned_long,class_avatarDescription*,class_jet::smartPtr<class_jetSkinnedInstance,class_jet::internal::NullType,struct_jet::internal::InterfaceReferencer<class_jetSkinnedInstance,class_jetSkinnedInstance>_>_>
            ::vftable;
  uVar1 = *param_1;
  in_EAX[8] = param_2;
  in_EAX[7] = uVar1;
  in_EAX[10] = *param_3;
  iVar2 = *param_4;
  in_EAX[0xb] = iVar2;
  if (iVar2 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 8 + iVar2));
  }
  in_EAX[0xc] = 0;
  return;
}

