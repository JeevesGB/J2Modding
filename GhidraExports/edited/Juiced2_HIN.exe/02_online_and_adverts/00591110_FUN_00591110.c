// FUN_00591110 at 00591110

undefined4 __thiscall FUN_00591110(void *this,int param_1,uint param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uStack_7b0;
  undefined4 uStack_7ac;
  undefined4 uStack_7a8;
  undefined4 uStack_7a4;
  undefined4 uStack_7a0;
  undefined4 uStack_79c;
  undefined2 uStack_798;
  char acStack_718 [264];
  short asStack_610 [260];
  undefined1 auStack_408 [1028];
  
  uVar2 = (**(code **)(*(int *)this + 0x14))();
  if (uVar2 <= param_2) {
    return 0;
  }
  if (*(int *)((int)this + 8) != 0) {
    return 0;
  }
  if (*(int *)((int)this + 0x10) != 0) {
    return 0;
  }
  uStack_7a0 = *(undefined4 *)((int)this + 0x18);
  puVar1 = (undefined4 *)((int)this + 0x20);
  uStack_79c = 1;
  uStack_798 = 0xfffa;
  uStack_7b0 = 0;
  Ordinal_5281(0,1,puVar1,1,&uStack_7a0,&uStack_7b0,0,0);
  if (DAT_007a0be0 == 0) {
    FUN_005737c0();
  }
  puVar3 = FUN_00573720();
  iVar4 = FUN_0056e300(uStack_7b0,0x10,0,0,(undefined4 *)(puVar3 + 8));
  Ordinal_5281(0,1,puVar1,1,&uStack_7a0,&uStack_7b0,iVar4,0);
  iVar7 = *(int *)(*(int *)(*(int *)(*(int *)(iVar4 + 4) + 0xc) + 0x2c) + 0x10);
  *(undefined4 *)((int)this + 0x14) = 0;
  if (iVar7 != 0) {
    uStack_7ac = *(undefined4 *)(param_1 * 0x50 + DAT_007adba4);
    __itoa(param_2,acStack_718,10);
    FUN_00570080(asStack_610,acStack_718);
    uStack_7a8 = *(undefined4 *)((int)this + 0x18);
    uStack_7a4 = 0x400;
    iVar5 = Ordinal_5309(*puVar1,*(undefined4 *)((int)this + 0x24),1,&uStack_7a8,4,asStack_610,
                         auStack_408,&uStack_7a4);
    if (iVar5 == 0) {
      piVar6 = FUN_00571db0();
      iVar5 = FUN_0056e300(iVar7,0x10,0,0,piVar6);
      *(int *)((int)this + 0x44) = iVar5;
      if (iVar5 != 0) {
        piVar6 = FUN_00571db0();
        iVar5 = FUN_0056e300(0x14,0x10,0,0,piVar6);
        *(int *)((int)this + 0x48) = iVar5;
        if (iVar5 != 0) {
          *(undefined8 *)((int)this + 0x28) = 0;
          *(undefined8 *)((int)this + 0x30) = 0;
          *(undefined8 *)((int)this + 0x38) = 0;
          *(undefined4 *)((int)this + 0x40) = 0;
          iVar7 = Ordinal_5345(uStack_7ac,auStack_408,iVar7,*(undefined4 *)((int)this + 0x44),0x14,
                               *(undefined4 *)((int)this + 0x48),(undefined8 *)((int)this + 0x28));
          if (iVar7 == 0x3e5) {
            *(undefined4 *)((int)this + 0x10) = 1;
          }
          else {
            if (iVar7 != 0) {
              FUN_004320d2();
              goto LAB_00591341;
            }
            *(undefined4 *)((int)this + 0x14) = 1;
          }
          FUN_0056e3b0(iVar4);
          if ((*(int *)((int)this + 0x10) == 0) && (*(int *)((int)this + 0x14) == 0)) {
            return 0;
          }
          return 1;
        }
      }
    }
  }
LAB_00591341:
  FUN_0056e3b0(iVar4);
  return 0;
}

