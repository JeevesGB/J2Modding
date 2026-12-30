// FUN_00993237 at 00993237

void FUN_00993237(uint param_1,int param_2,undefined4 param_3,uint param_4,uint param_5,
                 LPVOID param_6,uint *param_7)

{
  DWORD DVar1;
  int iVar2;
  HANDLE hFile;
  BOOL BVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 local_130;
  uint local_12c;
  uint local_128;
  HANDLE local_124;
  DWORD local_120;
  undefined1 local_11c;
  undefined1 local_11b [259];
  undefined1 local_18;
  undefined4 local_17;
  undefined4 uStack_13;
  undefined4 uStack_f;
  undefined2 uStack_b;
  undefined1 uStack_9;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_18 = 0;
  local_17 = 0;
  uStack_13 = 0;
  uStack_f = 0;
  uStack_b = 0;
  uStack_9 = 0;
  local_11c = 0;
  memset(local_11b,0,0x103);
  local_120 = 0;
  local_12c = 0;
  local_128 = 0;
  if ((param_5 & 0xf0000000) == 0xe0000000) {
    local_12c = param_4;
    local_128 = param_5;
  }
  else if ((param_1 < 4) && (iVar2 = FUN_0053bdeb(param_1,5,&local_12c), iVar2 < 0))
  goto LAB_00993579;
  DVar1 = GetCurrentThreadId();
  FUN_00547ca0(&local_18,0x10,"xgirt%08x",DVar1);
  switch(param_2) {
  case 4:
    pcVar5 = "tile_64.png";
    break;
  case 5:
    pcVar5 = "tile_32.png";
    break;
  default:
    goto switchD_00993317_caseD_6;
  case 7:
    pcVar5 = "%s:\\64_%08x%016I64x.png";
    goto LAB_0099332c;
  case 8:
    pcVar5 = "%s:\\32_%08x%016I64x.png";
LAB_0099332c:
    FUN_00547ca0(&local_11c,0x104,pcVar5,&local_18,param_3,param_4,param_5);
    goto switchD_00993317_caseD_6;
  case 9:
    FUN_00547ca0(&local_11c,0x104,"%s:\\%d_%08x%08x%08x.png",&local_18,
                 (-(uint)((param_4 & 0x20000) != 0x20000) & 0xffffffe0) + 0x40,param_3,
                 (param_4 & 0xffff) + 0x20000,(param_4 & 0xffff) + 0x10000);
    goto switchD_00993317_caseD_6;
  case 10:
    pcVar5 = "pp_64.png";
    break;
  case 0xb:
    pcVar5 = "pp_32.png";
    break;
  case 0xd:
    pcVar5 = "avtr_64.png";
    break;
  case 0xe:
    pcVar5 = "avtr_32.png";
  }
  FUN_00547ca0(&local_11c,0x104,&DAT_00460964,&local_18,pcVar5);
switchD_00993317_caseD_6:
  iVar2 = FUN_00986ec5(&local_130);
  if (-1 < iVar2) {
    local_124 = (HANDLE)(uint)(iVar2 != 1);
    if (((param_2 == 7) || (param_2 == 8)) || (param_2 == 9)) {
      uVar4 = FUN_00992f2a(param_3,param_4,&local_18,&local_11c);
    }
    else if ((local_128 & 0xf0000000) == 0xe0000000) {
      uVar4 = FUN_0053db81(local_12c,local_128,&local_18,0,0);
      if (0 < (int)uVar4) {
        uVar4 = uVar4 & 0xffff | 0x80070000;
      }
    }
    else {
      uVar4 = 0x80070057;
    }
    if (local_124 != (HANDLE)0x0) {
      FUN_00986f39(local_130);
    }
    if (-1 < (int)uVar4) {
      hFile = (HANDLE)FUN_0055b813(&local_11c,0x80000000,1,0,3,0,0);
      local_124 = hFile;
      if (hFile == (HANDLE)0xffffffff) {
        GetLastError();
      }
      else {
        local_120 = GetFileSize(hFile,&local_120);
        if (local_120 == 0xffffffff) {
          GetLastError();
        }
        else if ((*param_7 < local_120) ||
                (BVar3 = ReadFile(hFile,param_6,*param_7,&local_120,(LPOVERLAPPED)0x0), BVar3 != 0))
        {
          *param_7 = local_120;
        }
        else {
          GetLastError();
        }
        Ordinal_5251(local_124);
      }
      iVar2 = FUN_00986ec5(&local_130);
      if ((-1 < iVar2) && (FUN_0053b8f1(&local_18), iVar2 != 1)) {
        FUN_00986f39(local_130);
      }
    }
  }
LAB_00993579:
  FUN_0045228a();
  return;
}

