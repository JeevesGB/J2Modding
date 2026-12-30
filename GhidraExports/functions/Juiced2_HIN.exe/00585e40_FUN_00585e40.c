// FUN_00585e40 at 00585e40

undefined4 __thiscall FUN_00585e40(void *this,uint param_1)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int in_EAX;
  undefined4 *puVar4;
  short *psVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 local_6c [26];
  
  if ((in_EAX == 0) ||
     (*(char *)(in_EAX + 10) = *(char *)(in_EAX + 10) + '\x01', 8 < *(byte *)(in_EAX + 10))) {
    return 0;
  }
  if (((*(byte *)(in_EAX + 0xb) & 2) != 0) &&
     (iVar7 = *(int *)((int)this + 0x618), iVar7 != *(int *)((int)this + 0x61c))) {
    do {
      iVar3 = *(int *)((int)this + 0xc);
      uVar8 = param_1;
      puVar4 = FUN_0057dfd0(iVar3,param_1,*(byte *)(in_EAX + 2) & 4);
      FUN_0057e0b0(iVar3,(uint *)(iVar7 + 0x18),puVar4,uVar8);
      iVar7 = iVar7 + 0x1e8;
    } while (iVar7 != *(int *)((int)this + 0x61c));
  }
  if (*(int *)((int)this + 0x34) == 0) {
    sVar2 = *(short *)(in_EAX + 8);
    if ((sVar2 != *(short *)((int)this + 0x38)) && (sVar2 != -1)) {
      psVar5 = FUN_00581cb0((int)this,sVar2);
      if (psVar5 == *(short **)((int)this + 0x5dc)) {
        return 0;
      }
      bVar1 = *(byte *)(in_EAX + 2);
      puVar6 = FUN_00584c40(this,local_6c);
      FUN_0057e800((void *)(bVar1 & 4),puVar6,in_EAX);
      return 0;
    }
    psVar5 = FUN_00581cb0((int)this,*(short *)(in_EAX + 6));
    if (((psVar5 != *(short **)((int)this + 0x5dc)) && (1 < *(byte *)(in_EAX + 10))) &&
       (*(int *)(psVar5 + 2) == 1)) {
      FUN_00581ec0((int)this);
    }
  }
  return 1;
}

