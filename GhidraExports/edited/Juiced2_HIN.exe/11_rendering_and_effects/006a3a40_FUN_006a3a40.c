// FUN_006a3a40 at 006a3a40

/* WARNING: Removing unreachable block (ram,0x006a3a93) */

void FUN_006a3a40(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *in_EAX;
  undefined4 *unaff_ESI;
  
  FUN_0056ef40();
  *in_EAX = jet::internal::CVertexBufferBase::LockJob::vftable;
  iVar1 = *param_2;
  in_EAX[4] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
  }
  in_EAX[5] = 0;
  in_EAX[6] = 0;
  in_EAX[7] = 1;
  *in_EAX = ThreadCmd_InitRotGeom::vftable;
  in_EAX[8] = 0;
  in_EAX[9] = 0;
  uVar2 = *unaff_ESI;
  in_EAX[8] = uVar2;
  puVar3 = (undefined4 *)unaff_ESI[1];
  in_EAX[9] = puVar3;
  if (puVar3 != (undefined4 *)0x0) {
    (**(code **)*puVar3)(uVar2);
  }
  in_EAX[10] = param_1;
  return;
}

