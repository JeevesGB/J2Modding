// FUN_0053edc0 at 0053edc0

undefined4 * __thiscall
FUN_0053edc0(void *this,undefined *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *in_EAX;
  int iVar5;
  code *unaff_ESI;
  
  while( true ) {
    iVar5 = (*(code *)param_1)(*(undefined4 *)this,*(undefined4 *)((int)this + 4),param_2,param_3);
    while (iVar5 != 0) {
      puVar1 = (undefined4 *)((int)this + 0xc);
      puVar2 = (undefined4 *)((int)this + 8);
      this = (void *)((int)this + 8);
      iVar5 = (*unaff_ESI)(*puVar2,*puVar1,param_2,param_3);
    }
    iVar5 = (*unaff_ESI)(param_2,param_3,in_EAX[-2],in_EAX[-1]);
    while (in_EAX = in_EAX + -2, iVar5 != 0) {
      iVar5 = (*(code *)param_1)(param_2,param_3,in_EAX[-2],in_EAX[-1]);
    }
    if (in_EAX <= this) break;
    uVar3 = *(undefined4 *)this;
    uVar4 = *(undefined4 *)((int)this + 4);
    *(undefined4 *)this = *in_EAX;
    *(undefined4 *)((int)this + 4) = in_EAX[1];
    *in_EAX = uVar3;
    in_EAX[1] = uVar4;
    this = (void *)((int)this + 8);
  }
  return this;
}

