// FUN_00533450 at 00533450

undefined4 __fastcall FUN_00533450(undefined4 param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int unaff_ESI;
  int *piStack_144;
  undefined8 local_130;
  undefined8 uStack_128;
  char local_110 [268];
  
  piStack_144 = (int *)(unaff_ESI + 0x18);
  FUN_00570730(param_1,local_110,"%s.dsb");
  piStack_144 = (int *)0x533488;
  FUN_0040c3eb((undefined4 *)&local_130);
  uVar2 = (uint)local_130;
  local_130._0_4_ = -(uint)((int)(local_130._4_4_ - (uint)local_130) >> 1 != 0) & (uint)local_130;
  piVar1 = (int *)(unaff_ESI + 0x14);
  piStack_144 = piVar1;
  iVar3 = (**(code **)(**(int **)(unaff_ESI + 4) + 0x38))(*(int **)(unaff_ESI + 4),(uint)local_130);
  if (-1 < iVar3) {
    iVar3 = (**(code **)(*(int *)*piVar1 + 0x2c))((int *)*piVar1,L"Output",&piStack_144);
    if (iVar3 < 0) {
      iVar3 = (**(code **)(*(int *)*piVar1 + 0x2c))((int *)*piVar1,L"Raw Audio 0",&piStack_144);
      if (iVar3 < 0) goto LAB_0053350e;
    }
    iVar3 = (**(code **)(**(int **)(unaff_ESI + 0xc) + 0x24))(*(int **)(unaff_ESI + 0xc));
    if (-1 < iVar3) {
      (**(code **)(**(int **)(unaff_ESI + 4) + 0x30))(*(int **)(unaff_ESI + 4),piStack_144);
    }
  }
LAB_0053350e:
  if (piStack_144 != (int *)0x0) {
    (**(code **)(*piStack_144 + 8))(piStack_144);
    piStack_144 = (int *)0x0;
  }
  local_130 = 0x11cf8c827b785574;
  uStack_128 = 0xf674ac00aa000cbc;
  iVar3 = (**(code **)(**(int **)(unaff_ESI + 0x10) + 0x24))(*(int **)(unaff_ESI + 0x10),&local_130)
  ;
  if (-1 < iVar3) {
    piStack_144 = (int *)0x0;
    (**(code **)(**(int **)(unaff_ESI + 0x10) + 0x38))
              (*(int **)(unaff_ESI + 0x10),&stack0xfffffeb8,1,&stack0xfffffeb8,0);
  }
  *(undefined4 *)(unaff_ESI + 0x128) = 1;
  if (uVar2 != 0) {
    FUN_0056e3b0(uVar2);
  }
  return 0;
}

