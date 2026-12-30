// FUN_0059e2f0 at 0059e2f0

void FUN_0059e2f0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 param_5,int *param_6)

{
  int iVar1;
  undefined4 *in_EAX;
  undefined4 *unaff_ESI;
  
  FUN_0056ef40();
  *in_EAX = jet::internal::CVertexBufferBase::LockJob::vftable;
  iVar1 = *param_6;
  in_EAX[4] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
  }
  in_EAX[7] = 3;
  *in_EAX = jet::internal::DamageBucket_Base::ThreadCmd_BendDamage::vftable;
  in_EAX[0x14] = param_1;
  in_EAX[0x15] = param_2;
  in_EAX[5] = 0;
  in_EAX[6] = 0;
  in_EAX[8] = *param_3;
  in_EAX[9] = param_3[1];
  in_EAX[10] = param_3[2];
  in_EAX[0xc] = *param_4;
  in_EAX[0xd] = param_4[1];
  in_EAX[0xe] = param_4[2];
  in_EAX[0x10] = *unaff_ESI;
  in_EAX[0x11] = unaff_ESI[1];
  in_EAX[0x12] = unaff_ESI[2];
  in_EAX[0x16] = param_5;
  return;
}

