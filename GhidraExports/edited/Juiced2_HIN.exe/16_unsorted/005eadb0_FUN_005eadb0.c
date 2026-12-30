// FUN_005eadb0 at 005eadb0

undefined4 __thiscall FUN_005eadb0(void *this,ushort *param_1)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  undefined4 local_8;
  
  fVar8 = 0.0;
  fVar5 = 0.0;
  uVar2 = *param_1;
  while (uVar2 != 0) {
    if (uVar2 == 0x20) {
      fVar8 = (float)*(int *)((int)this + 0x4c);
      if (*(int *)((int)this + 0x4c) < 0) {
        fVar8 = fVar8 + 4.2949673e+09;
      }
      fVar8 = fVar8 * *(float *)((int)this + 0x30) + fVar5;
      fVar5 = fVar8;
    }
    else if (uVar2 != 0x5f) {
      iVar3 = *(int *)((int)this + 0x3c);
      iVar7 = *(int *)((int)this + 0x48);
      iVar6 = iVar3;
      iVar4 = *(int *)(iVar3 + 4);
      while (iVar4 != 0) {
        if (*(ushort *)(iVar4 + 0x10) < uVar2) {
          iVar4 = *(int *)(iVar4 + 0xc);
        }
        else {
          iVar6 = iVar4;
          iVar4 = *(int *)(iVar4 + 8);
        }
      }
      if ((iVar6 == iVar3) || (uVar2 < *(ushort *)(iVar6 + 0x10))) {
        iVar6 = iVar3;
      }
      if (iVar6 != iVar3) {
        iVar7 = *(int *)(iVar6 + 0x14);
      }
      if ((*(int *)((int)this + 0x24) == 0) &&
         (((*(int *)((int)this + 0x2c) == 0 || (uVar2 < 0x30)) || (0x39 < uVar2)))) {
        iVar3 = *(int *)(iVar7 + 0x14);
      }
      else {
        iVar3 = *(int *)((int)this + 0x28);
      }
      fVar8 = (float)iVar3 * *(float *)((int)this + 0x30) + fVar8;
      fVar5 = fVar8;
    }
    puVar1 = param_1 + 1;
    param_1 = param_1 + 1;
    uVar2 = *puVar1;
  }
  local_8 = (undefined4)(longlong)ROUND(fVar5);
  return local_8;
}

