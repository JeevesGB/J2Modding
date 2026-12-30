// FUN_00590fd0 at 00590fd0

undefined4 __thiscall
FUN_00590fd0(void *this,int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uStack_714;
  undefined4 uStack_710;
  char acStack_70c [260];
  short asStack_608 [260];
  undefined1 auStack_400 [1024];
  
  uVar2 = (**(code **)(*(int *)this + 0x14))();
  if (((uVar2 <= param_2) || (*(int *)((int)this + 8) != 0)) || (*(int *)((int)this + 0x10) != 0)) {
    return 0;
  }
  *(undefined4 *)((int)this + 0xc) = 0;
  uVar1 = *(undefined4 *)(param_1 * 0x50 + DAT_007adba4);
  __itoa(param_2,acStack_70c,10);
  FUN_00570080(asStack_608,acStack_70c);
  uStack_710 = *(undefined4 *)((int)this + 0x18);
  uStack_714 = 0x400;
  iVar3 = Ordinal_5344(uVar1,1,&uStack_710,4,asStack_608,auStack_400,&uStack_714);
  if (iVar3 == 0) {
    *(undefined8 *)((int)this + 0x28) = 0;
    *(undefined8 *)((int)this + 0x30) = 0;
    *(undefined8 *)((int)this + 0x38) = 0;
    *(undefined4 *)((int)this + 0x40) = 0;
    iVar3 = Ordinal_5305(uVar1,auStack_400,param_3,param_4,(undefined8 *)((int)this + 0x28));
    if (iVar3 == 0x3e5) {
      *(undefined4 *)((int)this + 8) = 1;
    }
    else if (iVar3 == 0) {
      *(undefined4 *)((int)this + 0xc) = 1;
    }
    else {
      FUN_004320d2();
    }
    if ((*(int *)((int)this + 8) != 0) || (*(int *)((int)this + 0xc) != 0)) {
      return 1;
    }
  }
  return 0;
}

