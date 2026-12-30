// FUN_00581600 at 00581600

void __fastcall FUN_00581600(int *param_1)

{
  void *in_EAX;
  void *pvVar1;
  int *extraout_ECX;
  int *extraout_ECX_00;
  int *extraout_ECX_01;
  int *extraout_ECX_02;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 local_80 [2];
  undefined2 local_7e;
  undefined2 local_7c;
  undefined2 local_7a;
  undefined2 local_78;
  undefined4 local_74;
  undefined4 local_70 [27];
  
  if (*(void **)((int)in_EAX + 0x178) != (void *)0x0) {
    FUN_0058ed50(*(void **)((int)in_EAX + 0x178));
    iVar2 = *(int *)(*(int *)((int)in_EAX + 0x178) + 0x2c);
    *(undefined4 *)(*(int *)((int)in_EAX + 0x178) + 0x2c) = 0;
    param_1 = (int *)0x0;
    if (iVar2 != 0) {
      FUN_0058b130(iVar2,(int)in_EAX);
      iVar2 = *(int *)((int)in_EAX + 0x5d8);
      param_1 = extraout_ECX;
      if (iVar2 != *(int *)((int)in_EAX + 0x5dc)) {
        param_1 = (int *)(iVar2 + 0x7c);
        do {
          iVar3 = *(int *)((int)in_EAX + 0x178);
          param_1[-0x11] = *(int *)(iVar3 + 0xe0);
          param_1[-0x10] = *(int *)(iVar3 + 0xe4);
          *(undefined8 *)(param_1 + -0xf) = *(undefined8 *)(iVar3 + 0xe8);
          *(undefined8 *)(param_1 + -0xd) = *(undefined8 *)(iVar3 + 0xf0);
          *param_1 = 0;
          iVar2 = iVar2 + 0x220;
          param_1 = param_1 + 0x88;
        } while (iVar2 != *(int *)((int)in_EAX + 0x5dc));
      }
      if (((*(int *)((int)in_EAX + 0x470) == 4) && (*(int *)((int)in_EAX + 0x34) == 0)) &&
         (*(short *)((int)in_EAX + 0x38) == *(short *)((int)in_EAX + 0xa4))) {
        local_7c = *(undefined2 *)((int)in_EAX + 0x10);
        local_7a = 0xffff;
        local_78 = 0xffff;
        local_7e = 0;
        local_74 = 8;
        FUN_00589e80(local_70);
        FUN_00585c10((int)in_EAX,(int)local_80,0x74,1);
        FUN_0058e540(*(void **)((int)in_EAX + 0x178),*(undefined4 *)((int)in_EAX + 0x688),
                     *(undefined4 *)((int)in_EAX + 0x68c),*(undefined4 *)((int)in_EAX + 0x690),
                     *(uint *)((int)in_EAX + 0x458));
        if (*(size_t *)((int)in_EAX + 0xb0) == 0) {
          pvVar1 = (void *)0x0;
        }
        else {
          pvVar1 = (void *)((int)in_EAX + 0xb4);
        }
        FUN_0058e7d0(*(int *)((int)in_EAX + 0x178),pvVar1,*(size_t *)((int)in_EAX + 0xb0));
        iVar2 = *(int *)((int)in_EAX + 0x178);
        param_1 = extraout_ECX_00;
        if (*(int *)(iVar2 + 0x20) == 3) {
          if ((*(int *)(iVar2 + 0x44) == 0) || (iVar2 == -0x48)) {
            uVar5 = 1;
            iVar4 = 0;
            iVar3 = 0;
          }
          else {
            iVar4 = *(int *)(iVar2 + 0x44);
            if (iVar4 == 0) {
              uVar5 = 5;
              iVar3 = 0;
            }
            else {
              uVar5 = 5;
              iVar3 = iVar2 + 0x48;
            }
          }
          Ordinal_69(iVar2 + 0xe0,iVar3,iVar4,0,uVar5);
          param_1 = extraout_ECX_01;
        }
      }
    }
  }
  if (*(int *)((int)in_EAX + 0x1e8) != 0) {
    FUN_00592080(*(int *)((int)in_EAX + 0x1e8));
    param_1 = extraout_ECX_02;
  }
  switch(*(undefined4 *)((int)in_EAX + 0x470)) {
  case 0:
    FUN_00580200((int)in_EAX);
    return;
  case 1:
    FUN_0058b220(param_1);
    return;
  case 2:
    FUN_005805f0((int)in_EAX);
    return;
  case 3:
    FUN_00580860(param_1,in_EAX);
    return;
  case 4:
    FUN_00580c60();
    FUN_00580d00(in_EAX);
    FUN_00580f60(in_EAX);
    if ((*(int *)((int)in_EAX + 0x34) != 0) &&
       (iVar2 = FUN_0057bb80((uint *)((int)in_EAX + 0x968)), iVar2 != 0)) {
      FUN_00581e30(in_EAX);
    }
    FUN_00581440();
    FUN_005812e0();
    return;
  case 5:
    FUN_00580d00(in_EAX);
    FUN_00580a40((int)in_EAX);
  }
  return;
}

