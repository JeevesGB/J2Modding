// FUN_00676de0 at 00676de0

void FUN_00676de0(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)param_1[10];
  if (piVar1 != (int *)0x0) {
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[10] = 0;
  }
  *param_1 = jet::internal::CVertexBufferBase::LockJob::vftable;
  FUN_0059f710();
  *param_1 = jet::internal::ThreadCmdBase::ICommand::vftable;
  return;
}

