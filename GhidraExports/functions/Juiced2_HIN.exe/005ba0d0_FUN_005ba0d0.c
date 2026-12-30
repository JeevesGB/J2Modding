// FUN_005ba0d0 at 005ba0d0

int * __thiscall FUN_005ba0d0(void *this,int *param_1)

{
  int iVar1;
  float *in_EAX;
  int *piVar2;
  uint uVar3;
  int unaff_ESI;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 auStack_38 [4];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  float fStack_14;
  undefined1 auStack_c [12];
  
  uVar5 = 4;
  puVar4 = &local_44;
  (**(code **)(**(int **)this + 0x14))(puVar4,4);
  if (unaff_ESI != 0) {
    if (unaff_ESI == 1) {
      (**(code **)(**(int **)this + 0x14))(auStack_38,0xc);
      (**(code **)(**(int **)this + 0x14))(&stack0xffffffb4,0xc);
      uStack_24 = local_44;
      uStack_20 = uStack_40;
      auStack_38[0] = uVar5;
      piVar2 = (int *)FUN_005b9fa0(&uStack_28);
      iVar1 = *piVar2;
      if (iVar1 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
      }
      *param_1 = iVar1;
      if (puVar4 == (undefined4 *)0x0) {
        return param_1;
      }
      piVar2 = (int *)(*(int *)(puVar4[1] + 4) + 4 + (int)puVar4);
      uVar3 = InterlockedDecrement(piVar2 + 1);
      if ((uVar3 & 0x3fff) != 0) {
        return param_1;
      }
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
      return param_1;
    }
    if (unaff_ESI == 2) {
      (**(code **)(**(int **)this + 0x14))(&local_44,0xc);
      (**(code **)(**(int **)this + 0x14))(auStack_c,4);
      uVar5 = 0;
      if ((*in_EAX == in_EAX[5]) && (in_EAX[5] == in_EAX[10])) {
        fStack_14 = *in_EAX * fStack_14;
        uVar5 = 1;
      }
      FUN_005ba030(&stack0xffffffb8,fStack_14,uVar5);
      return param_1;
    }
  }
  *param_1 = 0;
  return param_1;
}

