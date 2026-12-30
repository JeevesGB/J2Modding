// FUN_0055d200 at 0055d200

undefined4 __thiscall FUN_0055d200(void *this,int *param_1)

{
  ushort *puVar1;
  char cVar2;
  byte bVar3;
  short sVar4;
  undefined2 uVar5;
  int iVar6;
  float10 fVar7;
  
  puVar1 = (ushort *)(*(int *)((int)this + 0xc) + 0x7c);
  *puVar1 = *puVar1 | 0x200;
  sVar4 = (**(code **)(*param_1 + 8))();
  iVar6 = *(int *)((int)this + 0xc);
  *(short *)(iVar6 + 0xb4) = sVar4;
  if (sVar4 < 1) {
    *(undefined2 *)(iVar6 + 0xb4) = 1;
  }
  sVar4 = (**(code **)(*param_1 + 8))();
  iVar6 = *(int *)((int)this + 0xc);
  *(short *)(iVar6 + 0xb6) = sVar4;
  if (sVar4 < 1) {
    *(undefined2 *)(iVar6 + 0xb6) = 1;
  }
  uVar5 = (**(code **)(*param_1 + 8))();
  *(undefined2 *)(*(int *)((int)this + 0xc) + 0xb8) = uVar5;
  iVar6 = (**(code **)(*param_1 + 0x10))();
  if (iVar6 == 0) {
    cVar2 = (**(code **)(*param_1 + 8))();
    puVar1 = (ushort *)(*(int *)((int)this + 0xc) + 0x7c);
    *puVar1 = *puVar1 ^ (byte)(cVar2 << 7 ^ *(byte *)(*(int *)((int)this + 0xc) + 0x7c)) & 0x80;
    bVar3 = (**(code **)(*param_1 + 8))();
    puVar1 = (ushort *)(*(int *)((int)this + 0xc) + 0x7c);
    *puVar1 = *puVar1 ^ ((ushort)bVar3 << 8 ^ *(ushort *)(*(int *)((int)this + 0xc) + 0x7c)) & 0x100
    ;
    fVar7 = (float10)(**(code **)(*param_1 + 0xc))();
    *(float *)(*(int *)((int)this + 0xc) + 0xbc) = (float)fVar7;
  }
  return 1;
}

