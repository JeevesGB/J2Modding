// FUN_0060b530 at 0060b530

void FUN_0060b530(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int local_14;
  int local_8;
  int local_4;
  
  FUN_0056e550();
  FUN_0056e7d0();
  if (local_14 == 0) {
    FUN_0056e9a0(0x20);
    iVar1 = local_8 + 8;
    *(undefined4 *)(local_8 + 0x100030) = 1;
  }
  else {
    iVar1 = local_8 + 0x80020;
  }
  puVar2 = (undefined4 *)(iVar1 + local_4);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0056ef40();
    *puVar2 = jet::internal::CVertexBufferBase::LockJobAsync::UnlockAndDeleteCmd::vftable;
    puVar2[4] = param_1;
  }
  FUN_0056e870();
  return;
}

