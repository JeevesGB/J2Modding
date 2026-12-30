// FUN_00892dd5 at 00892dd5

int __fastcall FUN_00892dd5(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  int local_8;
  
  iVar2 = FUN_008927bb();
  if ((-1 < iVar2) && (iVar2 = FUN_00938c35(*(undefined4 *)(param_1 + 4),0), -1 < iVar2)) {
    iVar2 = FUN_0094a43a(*(undefined4 *)(param_1 + 4),0,100);
    *(uint *)(param_1 + 0x434) = (uint)(-1 < iVar2);
    if ((-1 < iVar2) &&
       ((iVar2 = FUN_009c15e3(local_10), -1 < iVar2 &&
        (iVar2 = FUN_009c11fc(param_1 + 0x460,3,0xfffe07d1,0,0,1,0), -1 < iVar2)))) {
      local_8 = param_1 + 0x40c;
      iVar2 = FUN_00891dca(local_8);
      piVar1 = DAT_00a799b4;
      if ((-1 < iVar2) && (iVar2 = FUN_009c168b(param_1 + 0x470,DAT_00a799b4[0x16],1), -1 < iVar2))
      {
        *(int *)(*(int *)(param_1 + 0x41c) + 8) = param_1 + 0x464;
        iVar2 = FUN_00891dca(local_8);
        if (((-1 < iVar2) && (iVar2 = FUN_009c0328(local_c), -1 < iVar2)) &&
           (iVar2 = FUN_0089161d(param_1 + 0x444,piVar1[0x16],1), -1 < iVar2)) {
          iVar2 = FUN_00891dca(local_8);
          if ((-1 < iVar2) &&
             (iVar2 = FUN_00892580(param_1 + 0x47c,piVar1[0x16],piVar1[0x24],piVar1[0x25],1),
             -1 < iVar2)) {
            (**(code **)(*DAT_00a799b4 + 4))(4);
          }
        }
      }
    }
  }
  return iVar2;
}

