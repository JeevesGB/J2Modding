// FUN_005c8dd0 at 005c8dd0

void FUN_005c8dd0(int *param_1)

{
  int iVar1;
  undefined4 *in_EAX;
  
  FUN_0056ef40();
  *in_EAX = jet::internal::CVertexBufferBase::LockJob::vftable;
  iVar1 = *param_1;
  in_EAX[4] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
  }
  in_EAX[5] = 0;
  in_EAX[6] = 0;
  in_EAX[7] = 1;
  *in_EAX = ThreadCmd_GenSkyDome::vftable;
  return;
}

