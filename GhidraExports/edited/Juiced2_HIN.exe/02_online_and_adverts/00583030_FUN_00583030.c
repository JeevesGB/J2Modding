// FUN_00583030 at 00583030

void __fastcall FUN_00583030(undefined4 param_1,undefined4 *param_2,void *param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  DWORD DVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  undefined1 local_f0 [2];
  undefined2 local_ee;
  undefined2 local_ec;
  undefined2 local_ea;
  undefined2 local_e8;
  undefined4 local_e4;
  undefined2 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_cc [15];
  undefined4 local_90;
  undefined4 local_88;
  undefined2 local_84;
  undefined4 local_68 [26];
  
  if ((*(int *)((int)param_3 + 0x470) == 3) || (*(int *)((int)param_3 + 0x47c) != 0)) {
    *(undefined4 *)((int)param_3 + 0x980) = *(undefined4 *)(param_4 + 0x88);
    if (*(int *)(param_4 + 0x10) == 0) {
      if ((*(int *)(param_4 + 0x8c) == 0) || (*(int *)((int)param_3 + 0x34) == 0)) {
        FUN_00584a90();
        if (**(int **)((int)param_3 + 8) != 0) {
          Ordinal_56(*(int **)((int)param_3 + 8) + 1);
          **(undefined4 **)((int)param_3 + 8) = 0;
        }
        *(undefined4 *)((int)param_3 + 0x46c) = 1;
      }
      else {
        FUN_0058b1f0();
        puVar5 = FUN_00589e10(local_68,(undefined4 *)(param_4 + 0x90),local_68);
        puVar7 = (undefined4 *)((int)param_3 + 0x4e4);
        for (iVar6 = 0x14; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar7 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar7 = puVar7 + 1;
        }
        *(undefined4 *)((int)param_3 + 0x47c) = 1;
      }
    }
    else {
      if (*(int *)((int)param_3 + 0x34) != 0) {
        puVar5 = (undefined4 *)((int)param_3 + 0x904);
        for (iVar6 = 0x14; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar5 = *param_2;
          param_2 = param_2 + 1;
          puVar5 = puVar5 + 1;
        }
        DVar3 = GetTickCount();
        *(DWORD *)((int)param_3 + 0x970) = DVar3;
        puVar4 = (uint *)((int)param_3 + 0x970);
        uVar1 = *puVar4;
        *puVar4 = *puVar4 + *(uint *)((int)param_3 + 0x968);
        *(undefined4 *)((int)param_3 + 0x974) = 0;
        *(int *)((int)param_3 + 0x974) =
             *(int *)((int)param_3 + 0x974) + *(int *)((int)param_3 + 0x96c) +
             (uint)CARRY4(uVar1,*(uint *)((int)param_3 + 0x968));
        if (*(int *)((int)param_3 + 0x1e8) != 0) {
          FUN_00591fa0((void *)((int)param_3 + 0x1ec),0xffff);
        }
      }
      *(undefined2 *)((int)param_3 + 0x38) = *(undefined2 *)(param_4 + 0x14);
      FUN_00589e10(local_68,(undefined4 *)(param_4 + 0x18),local_68);
      local_88 = 0;
      local_90 = 0;
      local_84 = 0;
      FUN_00581860(*(ushort *)(param_4 + 0x16),local_68,local_cc,0,(undefined4 *)0x0);
      FUN_0057db90((uint *)(param_4 + 0xf4));
      *(undefined4 *)((int)param_3 + 0x238) = *(undefined4 *)(param_4 + 0x7c);
      *(undefined4 *)((int)param_3 + 0x68c) = *(undefined4 *)(param_4 + 0x80);
      uVar2 = *(undefined4 *)(param_4 + 0x84);
      *(undefined4 *)((int)param_3 + 0x690) = uVar2;
      if (*(int *)((int)param_3 + 0x178) != 0) {
        FUN_0058e6f0(*(int *)((int)param_3 + 0x178),(byte)*(undefined4 *)((int)param_3 + 0x238),
                     *(undefined4 *)((int)param_3 + 0x68c),uVar2);
      }
      DVar3 = GetTickCount();
      *(DWORD *)((int)param_3 + 0x658) = DVar3;
      *(undefined4 *)((int)param_3 + 0x65c) = 0;
      *(undefined4 *)((int)param_3 + 0x668) = 1;
      *(undefined4 *)((int)param_3 + 0x478) = 0;
      *(undefined4 *)((int)param_3 + 0x470) = 4;
      local_d8 = 0;
      local_dc = 0;
      local_d4 = 0;
      FUN_00581fe0((int)param_3,*(ushort *)((int)param_3 + 0x38),&local_dc,
                   (undefined4 *)((int)param_3 + 0x694),0);
      FUN_00586d90();
      local_ec = *(undefined2 *)((int)param_3 + 0x10);
      iVar6 = 1;
      puVar8 = local_f0;
      local_ea = 0xffff;
      local_e8 = 0xffff;
      local_ee = 0;
      local_e4 = 9;
      local_e0 = 0xfffe;
      puVar4 = FUN_00584e60(param_3,local_68);
      FUN_00585d60(param_3,puVar4,(int)puVar8,iVar6);
    }
    if ((*(int *)((int)param_3 + 0x34) == 0) && (*(code **)((int)param_3 + 0x588) != (code *)0x0)) {
      (**(code **)((int)param_3 + 0x588))(param_4 + 400,*(undefined4 *)((int)param_3 + 0x58c));
    }
    FUN_00585730();
    if ((*(int *)((int)param_3 + 0x470) == 4) && (*(code **)((int)param_3 + 0x590) != (code *)0x0))
    {
      (**(code **)((int)param_3 + 0x590))(*(undefined4 *)((int)param_3 + 0x594));
    }
  }
  return;
}

