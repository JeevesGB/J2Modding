// FUN_004021b0 at 004021b0

uint __thiscall FUN_004021b0(void *this,uint *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  uVar1 = *param_1;
  uVar2 = *(uint *)this;
  uVar4 = uVar1 >> 0xc & 0xfff;
  uVar5 = uVar2 >> 0xc & 0xfff;
  bVar6 = uVar5 < uVar4;
  if ((uVar5 == uVar4) &&
     (bVar6 = (uVar2 & 0xfff) < (uVar1 & 0xfff), (uVar2 & 0xfff) == (uVar1 & 0xfff))) {
    iVar3 = (-(uint)((uVar1 & 0x80000000) != 0) & 0xfffffff0) + 0x20;
    return CONCAT31((int3)((uint)iVar3 >> 8),
                    (int)((-(uint)((uVar2 & 0x80000000) != 0) & 0xfffffff0) + 0x20) < iVar3);
  }
  return (uint)bVar6;
}

