// FUN_0094f9d5 at 0094f9d5

void __fastcall FUN_0094f9d5(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  undefined4 *local_8;
  
  piVar1 = param_1 + 0x47;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x14] = 0;
  *piVar1 = 0;
  param_1[0x48] = 0;
  if (param_1[0x13] != 0) {
    local_8 = param_1;
    FUN_00945542(param_1[0x13]);
    param_1[0x13] = 0;
  }
  local_8 = (undefined4 *)0x0;
  FUN_0093aea2(*param_1,&local_8);
  if (local_8 != (undefined4 *)0x0) {
    FUN_00939082(local_8,L"Caret",param_1 + 0xb);
    FUN_00939082(local_8,L"Text",param_1 + 0x12);
    FUN_00939082(local_8,L"ScrollUp",param_1 + 0xc);
    FUN_00939082(local_8,L"ScrollDown",param_1 + 0xd);
    FUN_00939082(local_8,L"ScrollLeft",param_1 + 0xe);
    FUN_00939082(local_8,L"ScrollRight",param_1 + 0xf);
    FUN_00939082(local_8,L"ScrollBarV",param_1 + 0x10);
    FUN_00939082(local_8,L"ScrollBarH",param_1 + 0x11);
    FUN_00939082(local_8,L"Lang1",piVar1);
    FUN_00939082(local_8,L"Lang2",param_1 + (*piVar1 != 0) + 0x47);
    FUN_00939082(local_8,L"ReadingPane",param_1 + 0x13);
    FUN_00938cbc(param_1[0x13]);
  }
  if (param_1[0x12] != 0) {
    FUN_0094c11d();
    iVar2 = FUN_0093889f(param_1[0x12]);
    param_1[0x15] = iVar2;
    if (iVar2 != 0) {
      FUN_0091aa3d(iVar2,param_1 + 0x16);
    }
    iVar2 = FUN_0093eb31(param_1[0x12],DAT_00ab626c);
    if (iVar2 != 0) {
      FUN_0093e5b3(iVar2,param_1 + 0x14);
    }
  }
  bVar3 = ((byte)param_1[10] & 2) == 2;
  if (param_1[0xc] != 0) {
    FUN_00942c3e(param_1[0xc],bVar3);
  }
  if (param_1[0xd] != 0) {
    FUN_00942c3e(param_1[0xd],bVar3);
  }
  if (param_1[0xe] != 0) {
    FUN_00942c3e(param_1[0xe],!bVar3);
  }
  if (param_1[0xf] != 0) {
    FUN_00942c3e(param_1[0xf],!bVar3);
  }
  if (param_1[0x10] != 0) {
    FUN_00942c3e(param_1[0x10],bVar3);
  }
  if (param_1[0x11] != 0) {
    FUN_00942c3e(param_1[0x11],!bVar3);
  }
  param_1[0x49] = 1;
  FUN_0094de92();
  FUN_0094d9ae(0);
  return;
}

