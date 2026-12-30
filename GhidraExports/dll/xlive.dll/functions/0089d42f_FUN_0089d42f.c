// FUN_0089d42f at 0089d42f

undefined4 __thiscall FUN_0089d42f(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int local_c;
  int local_8;
  
  if ((*param_2 == 1) || (*param_2 == 3)) {
    param_2 = (int *)0x0;
    local_c = param_1;
    local_8 = param_1;
    FUN_00939082(*(undefined4 *)(param_1 + 0x2c),L"Slider_record",&param_2);
    FUN_00939082(param_2,L"XuiControl1",&param_2);
    FUN_00939082(param_2,L"prgbr_record",&param_2);
    FUN_009392b0(param_2,(undefined4 *)(param_1 + 0x3c));
    uVar1 = FUN_0094940a(*(undefined4 *)(param_1 + 0x3c));
    *(undefined4 *)(param_1 + 0x40) = uVar1;
    local_8 = 0;
    FUN_00939082(*(undefined4 *)(param_1 + 0x30),L"Slider_vad",&local_8);
    FUN_00939082(local_8,L"XuiControl1",&local_8);
    FUN_00939082(local_8,L"prgbr_vad",&local_8);
    FUN_009392b0(local_8,param_1 + 0x44);
    DAT_00a79acc = param_1;
    if (*(int *)(param_1 + 0x4c) == 0) {
      iVar2 = FUN_0089ca4a();
      if (iVar2 < 0) {
        local_c = FUN_00939ea7(*(undefined4 *)(DAT_00a79abc + 0x5a0),5);
        uVar1 = FUN_00939ea7(*(undefined4 *)(DAT_00a79abc + 0x5a0),0x17);
        uVar3 = FUN_00939ea7(*(undefined4 *)(DAT_00a79abc + 0x5a0),0x18);
        FUN_00501174(*(undefined4 *)(param_1 + 4),uVar3,uVar1,1,&local_c,0,0,1);
      }
    }
    FUN_0089d02e();
  }
  return 0;
}

