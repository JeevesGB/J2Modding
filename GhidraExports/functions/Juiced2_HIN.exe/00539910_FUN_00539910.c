// FUN_00539910 at 00539910

int __thiscall
FUN_00539910(void *this,int param_1,int param_2,uint param_3,uint param_4,uint *param_5,
            uint *param_6)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint unaff_EBX;
  undefined4 unaff_ESI;
  uint *puVar4;
  undefined4 uStack_14;
  int *local_10 [3];
  
  *param_6 = 0;
  if (param_2 == -1) {
    return 6;
  }
  iVar1 = FUN_005390e0(this,param_4,(int *)param_5,local_10,param_1,param_2);
  if (iVar1 == 0) {
    (**(code **)(*(int *)((int)this + 0xc) + 8))();
    local_10[0] = (int *)(**(code **)(**(int **)(*(int *)((int)this + 0x10) + param_1 * 4) + 0x58))
                                   (param_2);
    if (*param_5 == 0) {
      iVar1 = FUN_00539080(param_3,(undefined4 *)&stack0xffffffe8,param_5);
      if (iVar1 != 0) {
        (**(code **)(*local_10[0] + 0x44))(uStack_14);
        (*(code *)**(undefined4 **)((int)this + 0xc))();
        return iVar1;
      }
      if (*param_5 != 0) {
        (**(code **)(*(int *)this + 0x10))(unaff_EBX,0);
      }
    }
    else {
      piVar2 = (int *)(**(code **)(**(int **)(*(int *)((int)this + 0x10) + param_1 * 4) + 0x58))
                                (param_2);
      uVar3 = (**(code **)(*piVar2 + 0x5c))(unaff_EBX);
      puVar4 = (uint *)((uVar3 % *(uint *)((int)this + 0x58)) * 0x2c + *(int *)((int)this + 0x54));
      (**(code **)(*(int *)this + 0x10))(*puVar4,0);
      unaff_EBX = *puVar4;
    }
    *param_6 = unaff_EBX;
    piVar2 = (int *)(unaff_EBX % *(uint *)((int)this + 0x58));
    *(undefined4 *)((int)piVar2 * 0x2c + 0x24 + *(int *)((int)this + 0x54)) = 0;
    FUN_00539770();
    FUN_00539700((int)this,param_1,param_2);
    (**(code **)(*(int *)this + 0x48))(piVar2,uStack_14);
    (**(code **)(*piVar2 + 0x60))(unaff_ESI,*param_6);
    (*(code *)**(undefined4 **)((int)this + 0xc))();
    iVar1 = 0;
  }
  return iVar1;
}

